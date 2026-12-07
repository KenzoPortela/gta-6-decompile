#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_1465aa8c0 FD_SLOTS_class_1465a9f20
struct class_1465aa8c0_vtbl { FD_SLOTS_class_1465aa8c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa8c0_vtbl) == 288, "");
#define FD_FIELDS_class_1465aa8c0 FD_FIELDS_class_1465a9f20
struct class_1465aa8c0 { union { struct class_1465aa8c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aa8c0 
#ifdef __cplusplus
struct class_1465aa8c0 * ctor(uint64_t a2); struct class_1465aa8c0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa8c0) == 1640, "");
#define s_144128410_32 class_146628a10

struct class_1465aa8c0;

extern const uint8_t g_1465aa8c0[];
extern v128_t g_1499fbc30;

uint64_t class_1465abba0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_1441284d0(void);
void *class_1465abba0__vf4(uint64_t a1, void *a2);
uint64_t class_1465abba0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
