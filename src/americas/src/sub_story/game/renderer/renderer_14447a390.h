#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447a390_0 s_140005030_32
#define s_14447a390_32 s_140001550_32
#define s_14447a390_33 s_140003a10_33
#define s_14447a390_35 s_140001550_33
#define s_14447a390_36 s_140003a10_33
#define s_14447a390_37 s_1444795e0_38
#define s_14447a390_38 s_140003a10_33
#define s_14447a390_39 s_140005030_32
#define s_14447a390_40 s_1400b3550_70
#define s_14447a390_41 s_1400b3550_70
#define s_14447a390_42 s_1400b3550_70
#define s_14447a390_43 s_140003a10_33
#define s_14447a390_44 s_140003a10_33
#define s_14447a390_45 s_140003a10_33
#define s_14447aa80_0 s_140192b90_32
#define s_14447aaa0_0 s_1400554e0_0
#define s_14447ab50_32 s_1400b1780_35
#define s_14192d780_1 s_140d95680_0
#define s_141933530_1 s_1400016d0_33

struct s_14447a390_34 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
    uint8_t _pad_0x11b1[3];
    uint32_t f0x11b4_32;
    uint64_t f0x11b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447a390_34) == 4544, "");
struct s_14447a9c0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[48];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447a9c0_0) == 54, "");
struct s_14447aa00_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[88];
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[64];
            uint64_t f0xa4_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint64_t f0x5c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447aa00_0) == 172, "");
struct s_14447aa00_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[92];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[64];
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447aa00_1) == 172, "");

struct s_140d95680_0;
struct s_1400016d0_33;
struct s_140005030_32;
struct s_14447a9c0_0;
struct s_14447aa00_0;
struct s_14447aa00_1;
struct s_140192b90_32;
struct s_1400554e0_0;

uint64_t sub_14447a390(struct s_14447a390_0 *a1, uint64_t a2, uint32_t a3);
void sub_14447a9c0(struct s_14447a9c0_0 *a1, uint32_t a2, struct s_141933530_1 *a3);
void sub_14447aa00(struct s_14447aa00_0 *a1, struct s_14447aa00_1 *a2);
void sub_14447aa80(struct s_14447aa80_0 *a1);
void sub_14447aa90(uint64_t a1, uint32_t a2);
int32_t sub_14447aaa0(struct s_14447aaa0_0 *a1, uint32_t a2);
void sub_14447aad0(uint32_t a1, struct s_14192d780_1 *a2);
int8_t sub_14447ab40(uint32_t a1);
void sub_14447ab50(int32_t a1);

#ifdef __cplusplus
}
#endif
