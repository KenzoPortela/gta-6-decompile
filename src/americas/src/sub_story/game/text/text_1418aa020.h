#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418aa020_33 s_1400016d0_33
#define s_1418aa430_32 s_1400016d0_33
#define s_1418aa300_0 s_14011c6a0_32
#define s_1418aa020_32 s_140003c30_33
#define s_1418aa020_35 s_140001440_32
#define s_1418aa2d0_32 s_140003c30_33
#define s_1418aa300_32 s_140082c10_34
#define s_1418aa300_33 s_140263e20_32
#define s_1418aa370_32 s_14000a6e0_32

struct s_1418aa020_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418aa020_34) == 2208, "");
#define s_1418aa020_0 class_14652e0f0
#define s_1418aa2d0_0 class_14652e0f0
#define s_1418aa430_0 class_14652e0f0

struct class_14652e0f0;
struct s_14011c6a0_32;

extern const uint8_t g_146177ce8[];
extern uint8_t g_149298a04[];
extern uint32_t g_149298a88;

int32_t sub_1418aa020(struct class_14652e0f0 *a1, uint32_t a2);
int8_t sub_1418aa2d0(struct class_14652e0f0 *a1);
int8_t sub_1418aa300(struct s_1418aa300_0 *a1, uint32_t a2);
int8_t sub_1418aa370(void *a1, uint32_t a2, void *a3);
float sub_1418aa430(struct class_14652e0f0 *a1);

#ifdef __cplusplus
}
#endif
