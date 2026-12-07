#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14168dbe0_2 s_140254250_0
#define s_14168e970_0 s_14168dbe0_0
#define s_14168dbe0_32 s_140001550_32
#define s_14168e970_33 s_14168dbe0_33
#define s_14168dbe0_34 s_140003a10_33
#define s_14168dbe0_36 s_140003a10_33
#define s_14168dbe0_39 s_140003a10_33
#define s_14168dbe0_40 s_140003a10_33
#define s_14168dbe0_41 s_140003a10_33
#define s_14168dbe0_42 s_140003a10_33
#define s_14168dbe0_47 s_140003a10_33
#define s_14168dbe0_48 s_140003a10_33
#define s_14168dbe0_49 s_140003a10_33
#define s_14168dbe0_50 s_1412db420_34
#define s_14168e970_32 s_140001550_32
#define s_14168e970_35 s_14003eee0_32
#define s_14168e970_36 s_14053a420_32
#define s_14168e970_37 s_140050480_35
#define s_14168e970_39 s_140050480_35
#define s_14168e970_40 s_1401b7430_0
#define s_14168e970_41 s_14001a900_38
#define s_14168e970_43 s_14168e970_42
#define s_14168e970_44 s_14168e970_42
#define s_14168e970_45 s_14168e970_42

struct s_14168dbe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_0) == 160, "");
struct s_14168dbe0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[300];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_33) == 328, "");
struct s_14168dbe0_35 {
    uint8_t _pad_0x0[464];
    uint16_t f0x1d0_16;
    uint8_t _pad_0x1d2[6];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_35) == 488, "");
struct s_14168dbe0_37 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_37) == 10, "");
struct s_14168dbe0_38 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[6];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_38) == 516, "");
struct s_14168dbe0_43 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_43) == 10, "");
struct s_14168dbe0_44 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_44) == 16, "");
struct s_14168dbe0_45 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
    uint16_t f0x1ea_16;
    uint8_t _pad_0x1ec[20];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_45) == 516, "");
struct s_14168dbe0_46 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
    uint8_t _pad_0x1ea[22];
    uint32_t f0x200_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168dbe0_46) == 516, "");
struct s_14168e970_34 {
    uint8_t _pad_0x0[8168];
    uint64_t f0x1fe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e970_34) == 8176, "");
struct s_14168e970_38 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint16_t f0x1d0_16;
    uint16_t f0x1d2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e970_38) == 468, "");
struct s_14168e970_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168e970_42) == 88, "");

struct s_140254250_1;
struct s_14168dbe0_0;
struct s_140254250_0;
struct s_14168dbe0_0;

extern uint64_t g_147129228;

int32_t sub_14168dbe0(struct s_14168dbe0_0 *a1, struct s_140254250_1 *a2, struct s_14168dbe0_2 *a3);
int8_t sub_14168e970(struct s_14168e970_0 *a1);

#ifdef __cplusplus
}
#endif
