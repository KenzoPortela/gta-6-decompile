#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_142928a30.h"

#define FD_SLOTS_class_1463015e0 FD_SLOTS_class_1463015b0
struct class_1463015e0_vtbl { FD_SLOTS_class_1463015e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463015e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463015e0 FD_FIELDS_class_1463015b0 \
    uint8_t _pad_0x8[80]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[20];
struct class_1463015e0 { union { struct class_1463015e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463015e0 
#ifdef __cplusplus
struct class_1463015e0 * ctor(); struct class_1463015e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463015e0) == 112, "");

struct class_1463015e0;
struct class_14659e650;

extern const uint8_t g_1463015e0[];
extern uint64_t g_146948b60;

struct class_1463015e0 *sub_142928c00(void);
void sub_142928c30(uint64_t a1, struct class_1463015e0 *a2);
int8_t class_1463015e0__vf0(uint64_t a1, uint32_t a2);
void *class_1463015e0__vf1(uint64_t a1, void *a2);
struct class_14659e650 *class_1463015e0__vf4(void);

#ifdef __cplusplus
}
#endif
