#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_14454b970_0 s_1401d71a0_32

#define FD_SLOTS_class_14662b290 FD_SLOTS_class_1461d2110
struct class_14662b290_vtbl { FD_SLOTS_class_14662b290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b290_vtbl) == 288, "");
#define FD_FIELDS_class_14662b290 FD_FIELDS_class_1461d2110
struct class_14662b290 { union { struct class_14662b290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b290 
#ifdef __cplusplus
struct class_14662b290 * ctor(uint64_t a2); struct class_14662b290 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf15(int32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b290) == 1640, "");
#define s_14454b7e0_32 class_146628a10
#define s_14454b9e0_32 class_146628a10

struct class_14662b290;
struct s_1401d71a0_32;

extern const uint8_t g_14662b290[];

uint64_t class_14662fcd0__vf1(uint64_t a1, uint64_t a2);
uint64_t sub_14454b8a0(void);
void *class_14662fcd0__vf4(uint64_t a1, void *a2);
uint64_t class_14662fcd0__vf5(uint64_t a1, uint8_t a2);
struct s_14454b970_0 *sub_14454b970(struct s_14454b970_0 *a1);
uint64_t sub_14454b9a0(void *a1);

#ifdef __cplusplus
}
#endif
