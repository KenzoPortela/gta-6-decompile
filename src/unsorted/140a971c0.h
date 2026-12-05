#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a971f0_0 s_1400016d0_33
#define s_140a971f0_32 s_14002cd70_0
#define s_140a971f0_33 s_1400019e0_34
#define s_140a971f0_34 s_1400c8b50_1
#define s_140a974f0_33 s_140003730_35
#define s_140a974f0_36 s_140003730_35
#define s_140a974f0_37 s_140a974f0_34
#define s_140a974f0_39 s_140003730_35
#define s_140a974f0_40 s_140a974f0_34
#define s_140a974f0_42 s_140003730_35
#define s_140a974f0_43 s_140a974f0_34
#define s_140a974f0_45 s_140003730_35
#define s_140a974f0_46 s_140a974f0_34
#define s_140a974f0_48 s_140003730_35
#define s_140a974f0_49 s_140a974f0_34
#define s_140a974f0_51 s_140003730_35
#define s_140a974f0_52 s_140a974f0_34
#define s_140a974f0_54 s_140003730_35
#define s_140a97960_0 s_140438b20_0
#define s_140a97a50_32 s_140057970_32
#define s_140a97a50_33 s_140057970_32

struct s_140a971c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[112];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            union { uint32_t f0x7c_32; float f0x7c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a971c0_0) == 128, "");
struct s_140a974f0_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_0) == 160, "");
struct s_140a974f0_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_32) == 232, "");
struct s_140a974f0_34 {
    uint8_t _pad_0x0[24640];
    uint32_t f0x6040_32;
    uint32_t f0x6044_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_34) == 24648, "");
struct s_140a974f0_35 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_35) == 232, "");
struct s_140a974f0_38 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_38) == 232, "");
struct s_140a974f0_41 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_41) == 232, "");
struct s_140a974f0_44 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_44) == 232, "");
struct s_140a974f0_47 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_47) == 232, "");
struct s_140a974f0_50 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_50) == 232, "");
struct s_140a974f0_53 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a974f0_53) == 232, "");

struct s_140a971c0_0;
struct s_1400016d0_33;
struct s_140a974f0_0;
struct s_140438b20_0;

extern uint8_t g_1491ad900[];
extern uint32_t g_1491ad904;
extern uint64_t g_1491ad908;
extern uint64_t g_149249610;

void sub_140a971c0(struct s_140a971c0_0 *a1);
void sub_140a971f0(struct s_140a971f0_0 *a1, uint32_t a2);
void *sub_140a974a0(void *a1, uint128_t a2);
void sub_140a974f0(struct s_140a974f0_0 *a1, int32_t a2);
void sub_140a97960(struct s_140a97960_0 *a1);
void sub_140a97a50(uint32_t a1);

#ifdef __cplusplus
}
#endif
