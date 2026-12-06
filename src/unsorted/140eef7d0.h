#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eef7d0_1 s_1401013c0_1
#define s_140eef7d0_34 s_14010fb80_33
#define s_140eefad0_0 s_140eef7d0_0
#define s_140eef7d0_2 s_140001440_32
#define s_140eef7d0_32 s_140001550_32
#define s_140eef7d0_33 s_140001440_34
#define s_140eef7d0_36 s_140003a10_33
#define s_140eef7d0_37 s_140003fc0_33
#define s_140eef7d0_39 s_140003a10_33

struct s_140eef7d0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[41];
            uint64_t f0x2d_64;
            uint8_t _pad_0x35[19];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint8_t f0x34_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eef7d0_0) == 104, "");
#define s_140eef7d0_35 class_146628a10
#define s_140eef7d0_38 class_146628a10
#define s_140eefad0_32 class_146628a10

struct s_140eef7d0_0;
struct s_1401013c0_1;
struct s_140001440_32;
struct s_140eef7d0_0;

uint64_t sub_140eef7d0(struct s_140eef7d0_0 *a1, struct s_140eef7d0_1 *a2, struct s_140eef7d0_2 *a3, void *a4);
uint64_t sub_140eefad0(struct s_140eefad0_0 *a1);

#ifdef __cplusplus
}
#endif
