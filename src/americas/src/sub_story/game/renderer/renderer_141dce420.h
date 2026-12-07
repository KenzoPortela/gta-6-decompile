#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141dce420_34 s_14006e3d0_0
#define s_141dceaf0_1 s_14006e3d0_1
#define s_141dcec00_1 s_141dce420_32
#define s_141dced90_1 s_141dce420_32
#define s_141dce420_33 s_1400019e0_34
#define s_141dce420_35 s_1400262f0_0
#define s_141dcec00_3 s_14001b020_1
#define s_141dcec00_32 s_1400019e0_34
#define s_141dcec00_33 s_1400019e0_34
#define s_141dcec00_34 s_14000b830_32
#define s_141dcec00_35 s_14003d350_38
#define s_141dced90_0 s_14014e6e0_0
#define s_141dced90_32 s_1400019e0_34
#define s_141dced90_33 s_1400019e0_34
#define s_141dced90_34 s_14003d350_38
#define s_14006e3d0_0 s_140003fc0_0
#define s_14006e3d0_1 s_1400155c0_1

struct s_141dce420_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t f0x49_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint16_t f0x48_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dce420_0) == 74, "");
struct s_141dce420_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dce420_32) == 160, "");
struct s_141dcec00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dcec00_0) == 50, "");

struct s_140003fc0_0;
struct s_141dce420_0;
struct s_1400155c0_1;
struct s_141dcec00_0;
struct s_141dce420_32;
struct s_14001b020_1;
struct s_14014e6e0_0;
struct s_141dce420_32;

extern uint32_t g_1478996f8;
extern uint8_t g_1478996fc[];
extern uint32_t g_147899700;
extern uint64_t g_147899708;
extern uint64_t g_147899710;
extern uint8_t g_1478a0b50[];
extern uint8_t g_1478a0b60[];

void sub_141dce420(struct s_141dce420_0 *a1, struct s_14006e3d0_0 *a2);
void sub_141dceaf0(struct s_14006e3d0_0 *a1, struct s_141dceaf0_1 *a2, void *a3);
void sub_141dceb60(void *a1);
struct s_141dcec00_0 *sub_141dcec00(struct s_141dcec00_0 *a1, struct s_141dcec00_1 *a2, uint64_t a3, struct s_141dcec00_3 *a4, uint8_t a5, uint64_t a6, uint8_t a7);
void sub_141dced00(void *a1);
struct s_141dced90_0 *sub_141dced90(struct s_141dced90_0 *a1, struct s_141dced90_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
