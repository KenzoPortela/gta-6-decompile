#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140198eb0_32 s_14002cd70_0
#define s_140198eb0_34 s_14002eb40_35
#define s_140198eb0_33 s_140038650_32
#define s_140198a70_0 s_140198620_0
#define s_140198b40_0 s_140198620_0
#define s_1401989f0_32 s_140006bb0_0
#define s_140198a70_33 s_1400856c0_33
#define s_140198a70_34 s_140096f50_37
#define s_140198b40_32 s_14001b020_1
#define s_140198eb0_0 s_140198c50_0
#define s_140198eb0_35 s_1401037d0_1
#define s_140253970_0 s_1401decb0_36

struct s_140198a70_32 {
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[112];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[612];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198a70_32) == 1021, "");
struct s_140198bb0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[23];
            uint8_t f0x17_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198bb0_0) == 24, "");
struct s_140198c50_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198c50_0) == 160, "");
struct s_140198c50_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198c50_32) == 72, "");
struct s_140198c50_33 {
    uint8_t _pad_0x0[512];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198c50_33) == 516, "");
#define s_1401989f0_0 class_1462e6510
#define s_140198b40_1 class_1462e6510
#define s_140198b40_33 class_1463e5de0

#define s_1401989f0_0 class_1462e6510
struct class_1462e6510;
struct s_140198620_0;
struct s_140198620_0;
#define s_140198b40_1 class_1462e6510
struct class_1462e6510;
struct s_140198bb0_0;
struct s_140198c50_0;
struct s_140198c50_0;
struct s_1401decb0_36;

extern const uint8_t g_1461df9e8[];
extern uint64_t g_1475a0820;

void *sub_1401989f0(struct s_1401989f0_0 *a1);
void sub_140198a70(struct s_140198a70_0 *a1, struct s_140253970_0 *a2);
void *sub_140198b40(struct s_140198b40_0 *a1, struct s_140198b40_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5);
void sub_140198bb0(struct s_140198bb0_0 *a1, void *a2, int32_t a3);
uint64_t sub_140198c50(struct s_140198c50_0 *a1);
int32_t sub_140198e60(uint32_t a1);
uint64_t sub_140198e80(struct s_140198eb0_0 *a1);
void *sub_140198eb0(struct s_140198eb0_0 *a1);

#ifdef __cplusplus
}
#endif
