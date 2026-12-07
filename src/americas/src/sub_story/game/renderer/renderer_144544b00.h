#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_14662c930 FD_SLOTS_class_1461d2110
struct class_14662c930_vtbl { FD_SLOTS_class_14662c930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662c930_vtbl) == 288, "");
#define FD_FIELDS_class_14662c930 FD_FIELDS_class_1461d2110
struct class_14662c930 { union { struct class_14662c930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662c930 
#ifdef __cplusplus
int32_t vf31(); int8_t vf24(); struct class_14662c930 * ctor(uint64_t a2); struct class_14662c930 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662c930) == 1640, "");
#define s_144544b00_32 class_146628a10

struct class_14662c930;

extern const uint8_t g_14662c930[];

uint64_t class_1466300c0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_144544bc0(void);
void *class_1466300c0__vf4(uint64_t a1, void *a2);
uint64_t class_1466300c0__vf5(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
