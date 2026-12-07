#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_1406817a0_34 s_1400016d0_33
#define s_1406817a0_33 s_140001440_34
#define s_1406817a0_35 s_1400535c0_34
#define s_1406817a0_36 s_140082570_33

#define FD_SLOTS_class_14634e060 FD_SLOTS_class_14634dd10
struct class_14634e060_vtbl { FD_SLOTS_class_14634e060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634e060_vtbl) == 224, "");
#define FD_SLOTS_class_146404350 FD_SLOTS_class_1463fa7c0
struct class_146404350_vtbl { FD_SLOTS_class_146404350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146404350_vtbl) == 1056, "");
#define FD_FIELDS_class_14634e060 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_14634e060 { union { struct class_14634e060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634e060 
#ifdef __cplusplus
int8_t vf11(); struct class_14634e060 * ctor(); struct class_14634e060 * deleting_dtor(uint32_t a2); uint64_t vf18(struct s_1400016d0_33 *a2); uint64_t vf20(struct s_1406817a0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634e060) == 48, "");
#define FD_FIELDS_class_146404350 FD_FIELDS_class_1463fa7c0
struct class_146404350 { union { struct class_146404350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146404350 
#ifdef __cplusplus
int32_t vf20(); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); struct class_146404350 * ctor(void *a2, uint64_t a3); struct class_146404350 * deleting_dtor(uint32_t a2); struct class_146404350 * vf4(); uint64_t vf31(); uint64_t vf87();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146404350) == 2936, "");
struct s_1406817a0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406817a0_1) == 272, "");
struct s_1406817a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406817a0_32) == 108, "");
#define s_1406817a0_37 class_146404350
#define s_1406817a0_38 class_146628a10
#define s_1406817a0_39 class_146628a10

struct class_14634e060;
struct s_1406817a0_1;

extern uint8_t g_1487614e0[];


#ifdef __cplusplus
}
#endif
