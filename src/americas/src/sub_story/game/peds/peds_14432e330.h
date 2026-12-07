#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c4b70 FD_SLOTS_class_14647da00
struct class_1465c4b70_vtbl { FD_SLOTS_class_1465c4b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4b70_vtbl) == 104, "");
#define FD_FIELDS_class_1465c4b70 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[12]; \
    uint32_t f0x3c_32;
struct class_1465c4b70 { union { struct class_1465c4b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4b70 
#ifdef __cplusplus
struct class_1465c4b70 * ctor(struct class_1465c4be0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4b70) == 64, "");
#define s_14432e330_32 class_146628a10

struct class_14659e650;
struct class_1465c4b70;
struct class_1465c4be0;

extern const uint8_t g_1465c4b70[];
extern uint64_t g_146cbcad8;

int8_t class_1465c4be0__vf5(uint64_t a1, uint32_t a2);
void *class_1465c4be0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465c4be0__vf8(void);

#ifdef __cplusplus
}
#endif
