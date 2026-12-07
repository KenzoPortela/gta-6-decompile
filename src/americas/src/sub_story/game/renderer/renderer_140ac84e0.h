#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ac84e0_1 s_1400016d0_33
#define s_140ac8600_0 s_1400016d0_33
#define s_140ac8650_0 s_1400016d0_33
#define s_140ac86d0_0 s_1400016d0_33
#define s_140ac85c0_0 s_140ac84e0_0
#define s_140ac8650_1 s_140ac84e0_0
#define s_140ac85e0_32 s_140659f30_49
#define s_140ac8600_1 s_140642130_1
#define s_140ac8650_32 s_140003c30_33
#define s_140ac86d0_32 s_140001550_32
#define s_140ac86d0_33 s_140003a10_33
#define s_140ac86d0_34 s_140003a10_33
#define s_140ac86d0_35 s_140003a10_33
#define s_140ac86d0_37 s_140001440_34
#define s_140ac86d0_38 s_14038f2e0_39
#define s_140ac86d0_39 s_140003a10_33
#define s_140ac86d0_40 s_140003a10_33
#define s_140ac86d0_41 s_140003a10_33
#define s_140ac86d0_42 s_140003a10_33
#define s_140ac86d0_43 s_140003a10_33
#define s_140ac86d0_44 s_140003a10_33
#define s_140ac86d0_45 s_140003a10_33
#define s_140ac86d0_46 s_140003a10_33
#define s_140ac86d0_47 s_140003a10_33
#define s_1437e7ea0_1 s_141e2aca0_0
#define s_144f3efe0_0 s_1400016d0_33

struct s_140ac84e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[173];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[4];
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac84e0_0) == 183, "");
struct s_140ac86d0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[40];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac86d0_36) == 56, "");

struct s_140ac84e0_0;
struct s_1400016d0_33;
struct s_140ac84e0_0;
struct s_1400016d0_33;
struct s_140642130_1;
struct s_1400016d0_33;
struct s_140ac84e0_0;
struct s_1400016d0_33;
struct s_1437e7ea0_0;
struct s_141e2aca0_0;
struct s_1400016d0_33;

extern uint32_t g_1499f7654;

int8_t sub_140ac84e0(struct s_140ac84e0_0 *a1, struct s_140ac84e0_1 *a2, struct s_140ac8600_0 *a3, uint32_t a4);
int8_t sub_140ac85c0(struct s_140ac85c0_0 *a1);
int8_t sub_140ac85e0(struct s_144f3efe0_0 *a1, uint32_t a2);
void sub_140ac8600(struct s_140ac8600_0 *a1, struct s_140ac8600_1 *a2);
int32_t sub_140ac8650(struct s_140ac8650_0 *a1, struct s_140ac8650_1 *a2);
int8_t sub_140ac86d0(struct s_140ac86d0_0 *a1, uint64_t a2, void *a3, uint32_t a4);
void sub_140ac8b90(struct s_1437e7ea0_0 *a1, struct s_1437e7ea0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
