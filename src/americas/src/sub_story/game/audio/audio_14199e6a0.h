#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14199e6a0_32 s_1400016d0_33
#define s_14199ea40_0 s_1400016d0_33
#define s_14199eb50_1 s_1400016d0_33
#define s_14199e8b0_0 s_1411ca580_0
#define s_14199e8b0_1 s_1411ca580_1
#define s_14199e6a0_33 s_14005d3e0_43
#define s_14199e6a0_34 s_1403313a0_36
#define s_14199e6a0_35 s_140c235a0_32
#define s_14199ea40_32 s_140001440_32
#define s_14199eac0_32 s_1406817a0_32
#define s_14199eb50_32 s_14098f910_34
#define s_14199eb50_33 s_140003c30_33
#define s_14199eb50_34 s_140050480_35
#define s_14199ec40_32 s_140007210_32
#define s_1411ca580_1 s_14007c4d0_32

struct s_14199e8e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12912];
    uint8_t f0x3280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199e8e0_0) == 12929, "");
struct s_14199ea40_33 {
    uint8_t _pad_0x0[2216];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199ea40_33) == 2224, "");
#define s_14199e960_0 class_14652e0f0
#define s_14199eb50_0 class_14652e0f0
#define s_14199ebf0_0 class_14652e0f0

struct class_14652e0f0;
struct s_1411ca580_0;
struct s_14007c4d0_32;
struct s_14199e8e0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_146d77fb8[];
extern uint32_t g_149297768;
extern uint64_t g_149298908;
extern uint8_t g_149e44d18[];

void sub_14199e860(void *a1);
uint64_t sub_14199e870(uint32_t a1);
void *sub_14199e890(uint32_t a1);
int32_t sub_14199e8b0(struct s_14199e8b0_0 *a1, struct s_14199e8b0_1 *a2);
void sub_14199e8e0(struct s_14199e8e0_0 *a1, uint8_t a2);
void sub_14199e930(uint8_t a1);
void sub_14199e960(struct class_14652e0f0 *a1, uint32_t a2);
void sub_14199e9c0(void *a1, uint32_t a2, uint32_t a3);
void sub_14199e9f0(void *a1, uint32_t a2, uint32_t a3);
void sub_14199ea40(struct s_14199ea40_0 *a1);
void sub_14199eac0(uint32_t a1);
void sub_14199eb50(struct class_14652e0f0 *a1, struct s_14199eb50_1 *a2);
int32_t sub_14199ebf0(struct class_14652e0f0 *a1);
uint64_t sub_14199ec40(void);

#ifdef __cplusplus
}
#endif
