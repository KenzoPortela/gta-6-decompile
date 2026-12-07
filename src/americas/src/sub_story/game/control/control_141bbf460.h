#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bbf470_50 s_14002cd70_0
#define s_141bbf470_0 s_1402abbd0_0
#define s_141bbf470_52 s_1402abbd0_1
#define s_141bbf470_47 s_140322b60_36
#define s_141bbf470_32 s_140001550_32
#define s_141bbf470_33 s_140003a10_33
#define s_141bbf470_35 s_140003a10_33
#define s_141bbf470_36 s_140003a10_33
#define s_141bbf470_39 s_140003a10_33
#define s_141bbf470_40 s_140003a10_33
#define s_141bbf470_43 s_1405c0b90_34
#define s_141bbf470_44 s_1405c0b90_34
#define s_141bbf470_45 s_1405c0b90_34
#define s_141bbf470_49 s_1400095a0_32
#define s_141bbf470_51 s_140082b10_33
#define s_141bbf470_54 s_140003a10_33

struct s_141bbf470_34 {
    uint8_t _pad_0x0[4828];
    uint8_t f0x12dc_8;
    uint8_t _pad_0x12dd[155];
    uint64_t f0x1378_64;
    uint8_t _pad_0x1380[4];
    uint8_t f0x1384_8;
    uint8_t _pad_0x1385[3];
    uint8_t f0x1388_8;
    uint8_t _pad_0x1389[175];
    uint64_t f0x1438_64;
    uint8_t f0x1440_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_34) == 5185, "");
struct s_141bbf470_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_37) == 80, "");
struct s_141bbf470_38 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_38) == 104, "");
struct s_141bbf470_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_41) == 72, "");
struct s_141bbf470_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[42];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_42) == 91, "");
struct s_141bbf470_46 {
    uint8_t _pad_0x0[116];
    uint16_t f0x74_16;
    uint8_t _pad_0x76[8];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_46) == 128, "");
struct s_141bbf470_48 {
    uint8_t _pad_0x0[114];
    uint16_t f0x72_16;
    uint8_t _pad_0x74[10];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_48) == 128, "");
struct s_141bbf470_53 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[8];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bbf470_53) == 28, "");

struct s_1402abbd0_0;

uint64_t sub_141bbf460(struct s_141bbf470_0 *a1, uint64_t a2);
void *sub_141bbf470(struct s_141bbf470_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
