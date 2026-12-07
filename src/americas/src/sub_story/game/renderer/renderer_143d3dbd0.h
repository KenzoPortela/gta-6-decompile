#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d3dbd0_0 s_140d1d400_0
#define s_143d3dc10_0 s_140d1d400_0
#define s_143d3dce0_0 s_140d1d400_0
#define s_143d3dd50_0 s_140d1d400_0
#define s_143d3ddb0_0 s_140d1d400_0
#define s_143d3de30_0 s_140d1d400_0
#define s_143d3de60_0 s_140d1d400_0
#define s_143d3def0_0 s_140d1d400_0
#define s_143d3e130_0 s_140d1d400_0
#define s_143d3e270_0 s_140d1d400_0
#define s_143d3dc10_32 s_140001440_32
#define s_143d3dd50_32 s_14005d3e0_42
#define s_143d3def0_32 s_140049ac0_32
#define s_143d3def0_33 s_14004a9e0_33
#define s_143d3def0_34 s_140036d30_32
#define s_143d3e030_33 s_140c395f0_35
#define s_143d3e270_32 s_140049ac0_32
#define s_143d3e270_33 s_14004a9e0_33
#define s_143d3e270_34 s_140705460_37
#define s_143d3e270_36 s_1400189b0_35

struct s_143d3e030_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[24];
            uint32_t f0x38_32;
            uint64_t f0x3c_64;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[69];
            uint8_t f0x8d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint32_t f0x40_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3e030_0) == 142, "");
struct s_143d3e030_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3e030_32) == 1096, "");
struct s_143d3e240_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3e240_0) == 10, "");
struct s_143d3e270_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d3e270_37) == 32, "");
#define s_143d3ddb0_32 class_146512060
#define s_143d3e270_35 class_146628a10
#define s_143d3de30_32 class_1466cb1e0
#define s_143d3e130_32 class_1466cb1e0

struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_140d1d400_0;
struct s_143d3e030_0;
struct s_140d1d400_0;
struct s_143d3e240_0;
struct s_140d1d400_0;

void sub_143d3dbd0(struct s_143d3dbd0_0 *a1);
void sub_143d3dc10(struct s_143d3dc10_0 *a1);
void sub_143d3dce0(struct s_143d3dce0_0 *a1);
int8_t sub_143d3dd50(struct s_143d3dd50_0 *a1);
void sub_143d3ddb0(struct s_143d3ddb0_0 *a1);
void sub_143d3de30(struct s_143d3de30_0 *a1);
void sub_143d3de60(struct s_143d3de60_0 *a1, uint8_t a2);
void sub_143d3def0(struct s_143d3def0_0 *a1, uint32_t a2);
void sub_143d3e030(struct s_143d3e030_0 *a1, uint64_t a2, uint64_t a3);
void sub_143d3e130(struct s_143d3e130_0 *a1, uint8_t a2, uint32_t a3);
uint64_t sub_143d3e240(struct s_143d3e240_0 *a1, uint64_t a2);
uint64_t sub_143d3e270(struct s_143d3e270_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
