#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140897f10_0 s_14002cd70_0
#define s_140897f10_32 s_14002cd70_38
#define s_140897f10_33 s_1400befc0_34
#define s_140897a00_32 s_140007210_32
#define s_140897fc0_0 s_140897a00_33
#define s_140897a00_34 s_14003d350_38
#define s_140897a00_35 s_140086070_32
#define s_140897a00_36 s_140003730_35
#define s_140897a00_37 s_140001550_33
#define s_140897e40_32 s_140051d40_34
#define s_140897e40_33 s_140051d40_34
#define s_140897e40_34 s_140013a90_34
#define s_140897fc0_32 s_140001550_33
#define s_140897fc0_33 s_14000b830_32
#define s_140897fc0_34 s_140006c10_32
#define s_140898120_32 s_140001830_35

struct s_140897a00_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897a00_33) == 160, "");
struct s_140897f10_34 {
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[170];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140897f10_34) == 343, "");
#define s_140897a00_0 class_1462e68f0
#define s_140897e40_0 class_1462e68f0

#define s_140897a00_0 class_1462e68f0
struct class_1462e68f0;
#define s_140897e40_0 class_1462e68f0
struct class_1462e68f0;
struct s_14002cd70_0;
struct s_140897a00_33;

extern uint8_t g_148fef148[];

float sub_140897a00(struct s_140897a00_0 *a1);
void *sub_140897e40(struct s_140897e40_0 *a1);
void *sub_140897ee0(uint32_t a1);
void *sub_140897f10(struct s_140897f10_0 *a1);
int32_t sub_140897fc0(struct s_140897fc0_0 *a1);
void *sub_140898120(void *a1);

#ifdef __cplusplus
}
#endif
