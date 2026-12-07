#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#define s_1403d2740_0 s_14014bac0_33
#define s_1403d2740_32 s_1401bc750_32
#define s_1403d2740_33 s_140005030_32
#define s_1403d2990_1 s_140299260_32
#define s_140299260_32 s_140004ce0_1
#define s_144ea4080_1 s_140034e90_1
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_14668c1b0 FD_SLOTS_class_14668b200
struct class_14668c1b0_vtbl { FD_SLOTS_class_14668c1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c1b0_vtbl) == 40, "");
#define FD_FIELDS_class_14668c1b0 FD_FIELDS_class_14668b200 \
    uint8_t f0x20_8;
struct class_14668c1b0 { union { struct class_14668c1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c1b0 
#ifdef __cplusplus
uint64_t vf3(void *a2); void vf2(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c1b0) == 33, "");
struct s_1403d2740_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d2740_1) == 144, "");
#define s_1403d2920_0 class_146677b00

struct class_146677b00;
struct s_14014bac0_33;
struct s_1403d2740_1;
struct s_140004ce0_1;
struct s_140034e90_1;
struct s_140062d40_0;

extern const uint8_t g_14668c1b0[];

uint64_t sub_1403d2730(struct s_1403d2740_0 *a1, struct s_1403d2740_1 *a2);
struct class_146677b00 *sub_1403d2740(struct s_1403d2740_0 *a1, struct s_1403d2740_1 *a2);
int32_t sub_1403d28b0(uint32_t a1);
uint64_t sub_1403d28c0(struct s_144edefa0_0 *a1);
uint64_t sub_1403d2910(void *a1, uint32_t a2, uint64_t a3, uint64_t a4);
void sub_1403d2920(struct class_146677b00 *a1, struct s_144ea4080_1 *a2, struct s_1403d2990_1 *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
