#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f142a0_32 s_1400016d0_33
#define s_140f142a0_36 s_1400016d0_33
#define s_140f142a0_35 s_1405a6890_34
#define s_140f142a0_37 s_140271470_47
#define s_140f142a0_39 s_140003ab0_36
#define s_140f142a0_40 s_140003ab0_36
#define s_140f142a0_41 s_140003340_34
#define s_140f142a0_42 s_140003340_36

struct s_140f14050_0 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14050_0) == 4336, "");
struct s_140f14080_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[11760];
    uint32_t f0x2e00_32;
    uint32_t f0x2e04_32;
    uint32_t f0x2e08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14080_0) == 11788, "");
struct s_140f14160_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4905];
    uint8_t f0x1339_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f14160_0) == 4922, "");
struct s_140f142a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[25];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f142a0_0) == 42, "");
struct s_140f142a0_33 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f142a0_33) == 4304, "");
struct s_140f142a0_34 {
    uint8_t _pad_0x0[5360];
    uint32_t f0x14f0_32;
    uint8_t _pad_0x14f4[76];
    uint8_t f0x1540_8;
    uint8_t _pad_0x1541[92];
    uint8_t f0x159d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f142a0_34) == 5534, "");
struct s_140f142a0_38 {
    uint8_t _pad_0x0[360];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[5287];
    uint64_t f0x1610_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f142a0_38) == 5656, "");

struct s_140f14050_0;
struct s_140f14080_0;
struct s_140f14160_0;
struct s_140f142a0_0;

void sub_140f14050(struct s_140f14050_0 *a1);
void sub_140f14080(struct s_140f14080_0 *a1);
void sub_140f14160(struct s_140f14160_0 *a1);
void sub_140f142a0(struct s_140f142a0_0 *a1);

#ifdef __cplusplus
}
#endif
