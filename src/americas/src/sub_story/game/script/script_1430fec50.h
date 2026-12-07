#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430fec50_36 s_14006bfa0_0
#define s_1430fee10_33 s_14006bfa0_0
#define s_1430fee10_35 s_14006bfa0_0
#define s_1430fec50_0 s_1400919e0_0
#define s_1430fee10_0 s_1400919e0_0
#define s_1430fec50_33 s_140001830_35
#define s_1430fec50_35 s_1400019e0_34
#define s_1430fee10_36 s_140004850_16
#define s_1430fefa0_34 s_140004850_16

struct s_1430fee10_32 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fee10_32) == 44, "");
struct s_1430fee10_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[107];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fee10_34) == 160, "");
struct s_1430fefa0_1 {
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fefa0_1) == 404, "");
struct s_1430fefa0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fefa0_32) == 160, "");
struct s_1430fefa0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fefa0_33) == 40, "");
#define s_1430fec50_32 class_1461f7650
#define s_1430fee10_1 class_1461f7650
#define s_1430fee10_16 class_1461f7650
#define s_1430fefa0_0 class_1461f7650
#define s_1430fec50_34 class_146545150

struct s_1400919e0_0;
struct s_1400919e0_0;
#define s_1430fee10_1 class_1461f7650
struct class_1461f7650;
#define s_1430fefa0_0 class_1461f7650
struct class_1461f7650;
struct s_1430fefa0_1;

int32_t sub_1430fec50(struct s_1430fec50_0 *a1);
void sub_1430fee10(struct s_1430fee10_0 *a1, struct s_1430fee10_1 *a2);
void sub_1430fefa0(struct s_1430fefa0_0 *a1, struct s_1430fefa0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
