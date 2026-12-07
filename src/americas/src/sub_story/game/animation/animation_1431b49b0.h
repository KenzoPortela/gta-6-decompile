#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b49b0_1 s_14003d350_38
#define s_1431b4d50_2 s_1400262f0_0
#define s_1431b4d50_32 s_140001140_32
#define s_1431b4d50_33 s_140001440_32
#define s_1431b4d50_34 s_1400c82f0_32
#define s_1431b4d50_35 s_140004550_1
#define s_1431b4d50_36 s_140004550_1
#define s_140140130_0 s_14004d4a0_0
#define s_14027f120_0 s_14004d4a0_0
#define s_144ee4200_0 s_1400716e0_0
#define s_144efd710_0 s_1400716e0_0

struct s_1431b49b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b49b0_0) == 36, "");
struct s_1431b4d50_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b4d50_1) == 16, "");

struct class_146546050;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1431b49b0_0;
struct s_14003d350_38;
struct s_1431b4d50_1;
struct s_1400262f0_0;
struct s_1400716e0_0;
struct s_1400716e0_0;

int32_t sub_1431b49b0(struct s_1431b49b0_0 *a1, struct s_1431b49b0_1 *a2, struct s_14004d4a0_0 *a3, struct s_144ee4200_0 *a4);
int32_t sub_1431b4c60(struct s_14027f120_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_1431b4c80(uint8_t a1, uint8_t a2, float a3, float a4);
int32_t sub_1431b4ce0(struct s_140140130_0 *a1, uint32_t a2, uint32_t a3, void *a4);
int8_t sub_1431b4d00(uint8_t a1, uint8_t a2, uint32_t a3, uint32_t a4);
int32_t sub_1431b4d30(struct s_144efd710_0 *a1, uint64_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
