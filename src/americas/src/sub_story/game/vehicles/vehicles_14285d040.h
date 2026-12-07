#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14285d220_0 s_1400016d0_33
#define s_14285d040_0 s_140005030_32
#define s_14285d040_2 s_1400095e0_32
#define s_14285d040_32 s_1400019e0_34
#define s_14285d220_32 s_140001550_32
#define s_14285d220_34 s_140082570_33
#define s_14285d220_36 s_1403187b0_37
#define s_14285d220_37 s_140003a10_33
#define s_14285d220_38 s_14007f130_32
#define s_14285d220_39 s_140003a10_33
#define s_14285d220_41 s_140001440_32
#define s_14285d4f0_2 s_1401ca7b0_38
#define s_14285d5e0_0 s_140005030_32
#define s_14285d5e0_2 s_1400095e0_32
#define s_14285d5e0_32 s_1400019e0_34
#define s_142d097f0_0 s_14023a120_0
#define s_142d09950_0 s_14001a900_38

struct s_14285d220_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2180];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint8_t f0x12_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14285d220_35) == 2288, "");
struct s_14285d220_40 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14285d220_40) == 24, "");
#define s_14285d220_33 class_1463e5de0

struct s_140005030_32;
struct s_1400095e0_32;
struct s_1400016d0_33;
struct s_1401ca7b0_38;
struct s_140005030_32;
struct s_1400095e0_32;
struct s_14023a120_0;
struct s_14001a900_38;

void sub_14285d040(struct s_14285d040_0 *a1, struct s_142d097f0_0 *a2, struct s_14285d040_2 *a3, float a4);
void sub_14285d1f0(void *a1, void *a2, uint64_t a3);
int32_t sub_14285d220(struct s_14285d220_0 *a1, uint8_t a2);
void sub_14285d4f0(void *a1, void *a2, struct s_14285d4f0_2 *a3);
void sub_14285d5e0(struct s_14285d5e0_0 *a1, struct s_142d09950_0 *a2, struct s_14285d5e0_2 *a3);

#ifdef __cplusplus
}
#endif
