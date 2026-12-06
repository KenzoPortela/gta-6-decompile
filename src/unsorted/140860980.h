#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140860a30_0 s_1400016d0_33
#define s_140860bc0_0 s_140676fc0_0
#define s_1408609c0_0 s_140036d30_32
#define s_140860a90_0 s_1408609c0_0

struct s_1408609c0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408609c0_32) == 17, "");
struct s_140860a90_32 {
    uint8_t _pad_0x0[4592];
    uint8_t f0x11f0_8;
    uint8_t _pad_0x11f1[127];
    uint32_t f0x1270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860a90_32) == 4724, "");
struct s_140860b10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[5712];
            uint8_t f0x1650_8;
            uint8_t f0x1651_8;
            uint8_t f0x1652_8;
            uint8_t f0x1653_8;
            uint8_t _pad_0x1654[1];
            uint8_t f0x1655_8;
            uint8_t _pad_0x1656[42];
            uint8_t f0x1680_8;
            uint8_t _pad_0x1681[19];
            uint32_t f0x1694_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5760];
            uint16_t f0x1680_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140860b10_0) == 5784, "");

struct s_140036d30_32;
struct s_1400016d0_33;
struct s_140036d30_32;
struct s_140860b10_0;
struct s_140676fc0_0;

int32_t sub_140860980(void *a1);
int32_t sub_140860990(struct s_1408609c0_0 *a1);
int8_t sub_1408609c0(struct s_1408609c0_0 *a1);
int8_t sub_140860a30(struct s_140860a30_0 *a1);
void sub_140860a90(struct s_140860a90_0 *a1);
void sub_140860b10(struct s_140860b10_0 *a1, uint8_t a2);
void sub_140860bc0(struct s_140860bc0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
