#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14524c0b0_36 s_140004430_0
#define s_14524c0b0_1 s_140031a00_0
#define s_14524c0b0_35 s_140032520_39
#define s_14524c0b0_38 s_140032520_39
#define s_14524c0b0_2 s_14078b230_32
#define s_14524c0b0_32 s_140031a00_38
#define s_14524c0b0_34 s_1401218b0_32
#define s_14524c0b0_37 s_140032520_42
#define s_14524c0b0_39 s_140032520_42
#define s_14524c0b0_40 s_14002eb40_36
#define s_14524c0b0_41 s_14002eb40_36
#define s_14524c0b0_42 s_144f244f0_49
#define s_14524c0b0_48 s_140031a00_38
#define s_14524c0b0_49 s_14290c120_0
#define s_14524c0b0_50 s_140001550_33
#define s_14524c0b0_51 s_14290c120_0
#define s_14524c0b0_52 s_140031a00_38
#define s_14524c0b0_53 s_140031a00_38
#define s_14524c0b0_54 s_140031a00_38
#define s_14524c0b0_55 s_140031a00_38
#define s_14524c0b0_56 s_140031a00_38
#define s_14524caf0_32 s_140031a00_38
#define s_14524caf0_33 s_140031a00_38
#define s_14524caf0_34 s_140031a00_38

struct s_14524c0b0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524c0b0_33) == 48, "");
struct s_14524c0b0_43 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[134];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524c0b0_43) == 144, "");
struct s_14524c0b0_44 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524c0b0_44) == 144, "");
struct s_14524c0b0_45 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[80];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524c0b0_45) == 144, "");
struct s_14524c0b0_46 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[368];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524c0b0_46) == 425, "");
struct s_14524c0b0_47 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[422];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14524c0b0_47) == 425, "");

struct s_140031a00_0;
struct s_14078b230_32;

extern uint16_t g_14a92d608;
extern uint16_t g_14a92d61e;
extern uint16_t g_14a92d620;
extern uint16_t g_14a92d62a;

void sub_14524c0b0(uint64_t a1, struct s_14524c0b0_1 *a2, struct s_14524c0b0_2 *a3);
int8_t sub_14524caf0(void *a1, void *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
