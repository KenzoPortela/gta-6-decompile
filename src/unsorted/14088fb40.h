#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14088fcb0_0 s_1404e1970_0
#define s_14088fd30_0 s_1404e1970_0
#define s_14088fcb0_2 s_1404e19d0_1
#define s_14088fb70_0 s_1406046d0_0
#define s_14088fb40_0 s_140869560_0
#define s_14088fb70_32 s_1405bccf0_41
#define s_14088fb70_33 s_14000c2f0_35
#define s_14088fd30_32 s_1400076c0_35
#define s_14088fd30_33 s_140068c00_35
#define s_14088fd30_37 s_14024a9a0_32

struct s_14088fd30_1 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fd30_1) == 136, "");
struct s_14088fd30_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fd30_34) == 104, "");
struct s_14088fd30_35 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[11];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fd30_35) == 56, "");
struct s_14088fd30_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088fd30_36) == 104, "");

struct s_140869560_0;
struct s_1406046d0_0;
struct s_1404e1970_0;
struct s_1404e19d0_1;
struct s_1404e1970_0;
struct s_14088fd30_1;

uint64_t sub_14088fb40(struct s_14088fb40_0 *a1, uint64_t a2);
struct s_14088fcb0_0 *sub_14088fb70(struct s_14088fb70_0 *a1, uint64_t a2, struct s_14088fcb0_2 *a3, uint64_t a4);
int8_t sub_14088fc70(uint32_t a1, void *a2);
struct s_14088fcb0_0 *sub_14088fcb0(struct s_14088fcb0_0 *a1, uint8_t a2, struct s_14088fcb0_2 *a3, uint64_t a4);
uint64_t sub_14088fd30(struct s_14088fd30_0 *a1, struct s_14088fd30_1 *a2);

#ifdef __cplusplus
}
#endif
