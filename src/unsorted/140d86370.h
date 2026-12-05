#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d86620_0 s_1400016d0_33
#define s_140d873c0_32 s_1400485b0_0
#define s_140d87890_32 s_1400485b0_0
#define s_140d873c0_33 s_14005acb0_0
#define s_140d873c0_35 s_14005acb0_32
#define s_140d87890_33 s_14021f800_32
#define s_140d870f0_32 s_14021ff90_2
#define s_140d873c0_1 s_14021ff90_2
#define s_140d87890_0 s_14021ff90_2
#define s_140d879c0_0 s_14021ff90_2
#define s_140d86370_32 s_140090890_32
#define s_140d865e0_1 s_1400095e0_32
#define s_140d86620_32 s_14003d350_38
#define s_140d86620_34 s_140013a90_34
#define s_140d86620_35 s_140001000_32
#define s_140d86620_36 s_140001000_32
#define s_140d86620_37 s_140001440_32
#define s_140d870f0_0 s_140d86b10_0
#define s_140d87210_0 s_140d86b10_0
#define s_140d873c0_0 s_140d86b10_0
#define s_140d86b10_1 s_1400095e0_32
#define s_140d86b10_32 s_1400535c0_34
#define s_140d86d20_32 s_140001550_32
#define s_140d86d20_33 s_1408973a0_33
#define s_140d87190_0 s_14031c590_0
#define s_140d87210_32 s_14000b0e0_35
#define s_140d873c0_2 s_14003d350_38
#define s_140d873c0_3 s_1400044d0_32
#define s_140d873c0_34 s_1400019e0_34
#define s_140d87890_1 s_140253c20_33

struct s_140d86b10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d86b10_0) == 112, "");
struct s_140d87190_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87190_32) == 108, "");
#define s_140d86620_33 class_1463e5de0

struct s_1400095e0_32;
struct s_1400016d0_33;
struct s_140d86b10_0;
struct s_1400095e0_32;
struct s_140d86b10_0;
struct s_14031c590_0;
struct s_140d86b10_0;
struct s_140d86b10_0;
struct s_14021ff90_2;
struct s_14003d350_38;
struct s_1400044d0_32;
struct s_14021ff90_2;
struct s_140253c20_33;
struct s_14021ff90_2;

extern const uint8_t g_146683f9c[];
extern uint32_t g_146d82748;
extern uint32_t g_146d8274c;
extern uint32_t g_149e71d10;
extern uint64_t g_149e71d18;
extern v128_t g_149e71d20;
extern uint8_t g_149e71d34[];
extern uint32_t g_149e71db4;
extern uint8_t g_149e71db8[];
extern uint32_t g_149e71fb8;
extern uint64_t g_149e71fc0;
extern v128_t g_149e71fd0;
extern uint32_t g_149e71fe8;
extern uint32_t g_149e71ff8;
extern uint32_t g_149e72008;
extern uint64_t g_149e72010;
extern v128_t g_149e72030;

int8_t sub_140d86370(void);
void sub_140d863c0(void);
int8_t sub_140d86480(uint32_t a1);
void sub_140d864a0(void);
void sub_140d865e0(struct s_140d86620_0 *a1, struct s_140d865e0_1 *a2);
int32_t sub_140d86620(struct s_140d86620_0 *a1, int32_t a2, void *a3);
void sub_140d86990(void);
void sub_140d86b10(struct s_140d86b10_0 *a1, struct s_140d86b10_1 *a2);
void *sub_140d86d20(uint32_t a1);
void sub_140d870a0(void);
void sub_140d870f0(struct s_140d870f0_0 *a1, struct s_140d873c0_2 *a2, void *a3, float a4);
uint64_t sub_140d87190(struct s_140d87190_0 *a1);
void sub_140d87210(struct s_140d87210_0 *a1, uint32_t a2, void *a3);
void sub_140d873c0(struct s_140d873c0_0 *a1, struct s_140d873c0_1 *a2, struct s_140d873c0_2 *a3, struct s_140d873c0_3 *a4, uint8_t a5, uint8_t a6);
int32_t sub_140d87890(struct s_140d87890_0 *a1, struct s_140d87890_1 *a2);
void sub_140d87990(uint32_t a1);
void sub_140d879c0(struct s_140d879c0_0 *a1);

#ifdef __cplusplus
}
#endif
