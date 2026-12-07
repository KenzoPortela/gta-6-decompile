#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1461cdbd0 FD_SLOTS_class_1461ca4e0 \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461cdbd0_vtbl { FD_SLOTS_class_1461cdbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdbd0_vtbl) == 88, "");
#define FD_FIELDS_class_1461cdbd0 FD_FIELDS_class_1461ca4e0 \
    uint64_t f0x8_64;
struct class_1461cdbd0 { union { struct class_1461cdbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cdbd0 
#ifdef __cplusplus
struct class_1461cdbd0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cdbd0) == 16, "");

struct class_1461b75b0;
struct class_1461cdbd0;
struct class_14659e650;

extern const uint8_t g_1461cdbd0[];
extern uint32_t g_1468663a0;
extern uint64_t g_146885938;

int8_t class_1461b75b0__vf3(uint64_t a1, void *a2);
void *class_1461b75b0__vf4(uint64_t a1, void *a2);
struct class_14659e650 *class_1461cdbd0__vf6(void);
void sub_14233af70(void *a1);

#ifdef __cplusplus
}
#endif
