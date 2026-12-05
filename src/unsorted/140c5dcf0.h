#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c5dcf0_0 s_1400f3720_67
#define s_140c5dd80_0 s_1400f3720_67

struct s_140c5de00_32 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[728];
    uint32_t f0x38c_32;
    uint32_t f0x390_32;
    uint8_t _pad_0x394[728];
    uint32_t f0x66c_32;
    uint32_t f0x670_32;
    uint8_t _pad_0x674[728];
    uint32_t f0x94c_32;
    uint32_t f0x950_32;
    uint8_t _pad_0x954[728];
    uint32_t f0xc2c_32;
    uint32_t f0xc30_32;
    uint8_t _pad_0xc34[728];
    uint32_t f0xf0c_32;
    uint32_t f0xf10_32;
    uint8_t _pad_0xf14[728];
    uint32_t f0x11ec_32;
    uint32_t f0x11f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5de00_32) == 4596, "");
struct s_140c5de90_0 {
    uint8_t _pad_0x0[22320];
    uint64_t f0x5730_64;
    uint32_t f0x5738_32;
    uint8_t _pad_0x573c[4];
    uint32_t f0x5740_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5de90_0) == 22340, "");
struct s_140c5de90_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5de90_32) == 16, "");
struct s_140c5de90_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5de90_33) == 16, "");
struct s_140c5dfe0_0 {
    uint8_t _pad_0x0[22272];
    uint64_t f0x5700_64;
    uint32_t f0x5708_32;
    uint8_t _pad_0x570c[4];
    uint32_t f0x5710_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5dfe0_0) == 22292, "");
struct s_140c5dfe0_32 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[6];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5dfe0_32) == 24, "");
struct s_140c5dfe0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5dfe0_33) == 24, "");

struct s_1400f3720_67;
struct s_1400f3720_67;
struct s_140c5de90_0;
struct s_140c5dfe0_0;

extern uint16_t g_14a9519d4;
extern uint16_t g_14a951a3c;

void sub_140c5dcf0(struct s_140c5dcf0_0 *a1);
uint64_t sub_140c5dd60(struct s_140c5de90_0 *a1);
int32_t sub_140c5dd80(struct s_140c5dd80_0 *a1);
int8_t sub_140c5de00(void);
uint64_t sub_140c5de90(struct s_140c5de90_0 *a1);
void sub_140c5dfe0(struct s_140c5dfe0_0 *a1);

#ifdef __cplusplus
}
#endif
