#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_1465aa4f0 FD_SLOTS_class_1465a9f20
struct class_1465aa4f0_vtbl { FD_SLOTS_class_1465aa4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa4f0_vtbl) == 288, "");
#define FD_FIELDS_class_1465aa4f0 FD_FIELDS_class_1465a9f20
struct class_1465aa4f0 { union { struct class_1465aa4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465aa4f0 
#ifdef __cplusplus
struct class_1465aa4f0 * ctor(uint64_t a2); struct class_1465aa4f0 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465aa4f0) == 1640, "");
#define s_144129d60_32 class_146628a10

struct class_1465aa4f0;

extern const uint8_t g_1465aa4f0[];
extern v128_t g_1499fb0f0;
extern uint64_t g_149dc5470;

uint64_t class_1465abae0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144129e20(void);
void *class_1465abae0__vf4(uint64_t a1, void *a2);
uint64_t class_1465abae0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
