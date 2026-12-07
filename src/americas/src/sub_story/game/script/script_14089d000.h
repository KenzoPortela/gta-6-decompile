#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14089d000_35 s_140004430_0
#define s_14089d3d0_35 s_140004430_0
#define s_14089d570_35 s_140004430_0
#define s_14089d7a0_35 s_140004430_0
#define s_14089db90_36 s_140004430_0
#define s_14089db90_51 s_140004430_0
#define s_14089d000_39 s_140032520_39
#define s_14089d7a0_37 s_140032520_39
#define s_14089d7a0_39 s_140032520_39
#define s_14089db90_40 s_1401299f0_1
#define s_14089d000_32 s_140001550_32
#define s_14089d000_33 s_140003a10_33
#define s_14089d000_37 s_140003a10_33
#define s_14089d000_38 s_140118cb0_43
#define s_14089d3d0_32 s_140001550_32
#define s_14089d3d0_33 s_140003a10_33
#define s_14089d3d0_34 s_1400313f0_36
#define s_14089d470_32 s_140001550_32
#define s_14089d470_33 s_140003a10_33
#define s_14089d470_34 s_14004c940_34
#define s_14089d570_2 s_140050480_35
#define s_14089d570_32 s_140001550_32
#define s_14089d570_33 s_140003a10_33
#define s_14089d570_34 s_1400313f0_36
#define s_14089d7a0_32 s_140001550_32
#define s_14089d7a0_33 s_140003a10_33
#define s_14089d7a0_34 s_1400313f0_36
#define s_14089d7a0_36 s_140118cb0_43
#define s_14089d7a0_38 s_140118cb0_43
#define s_14089d7a0_41 s_14002eb40_36
#define s_14089d7a0_43 s_14002eb40_36
#define s_14089db00_16 s_14002fbc0_0
#define s_14089db00_32 s_14002fbc0_0
#define s_14089db90_32 s_140001550_32
#define s_14089db90_33 s_14003afa0_32
#define s_14089db90_34 s_140003a10_33
#define s_14089db90_35 s_1400313f0_36
#define s_14089db90_37 s_140006c10_32
#define s_14089db90_41 s_14089db90_38
#define s_14089db90_42 s_140003a10_33
#define s_14089db90_46 s_14002eb40_36
#define s_14089db90_47 s_140003a10_33
#define s_14089db90_48 s_140001140_32
#define s_14089db90_49 s_140014c20_0
#define s_14089db90_50 s_140003a10_33

struct s_14089d000_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
    uint8_t _pad_0x12b0[8];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d000_34) == 4800, "");
struct s_14089d000_36 {
    uint8_t _pad_0x0[49496];
    uint64_t f0xc158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d000_36) == 49504, "");
struct s_14089d7a0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d7a0_40) == 16, "");
struct s_14089d7a0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089d7a0_42) == 16, "");
struct s_14089db20_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089db20_0) == 28, "");
struct s_14089db90_38 {
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089db90_38) == 1200, "");
struct s_14089db90_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089db90_39) == 313, "");
struct s_14089db90_43 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089db90_43) == 72, "");
struct s_14089db90_44 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089db90_44) == 72, "");
struct s_14089db90_45 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint32_t f0xa_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14089db90_45) == 14, "");

struct class_1463008d0;
struct s_140050480_35;
struct s_14089db20_0;

extern uint32_t g_1476b45cc;
extern uint64_t g_1476b45d0;
extern uint64_t g_147b9a268;
extern uint8_t g_147b9a274;
extern uint16_t g_147b9a2b8;
extern uint16_t g_147b9a2ba;
extern uint16_t g_147b9a2d2;
extern uint16_t g_147b9a406;

int32_t sub_14089d3a0(uint64_t a1);
void sub_14089d3b0(void);
int32_t sub_14089d3c0(uint64_t a1);
void sub_14089d3d0(void);
void sub_14089d570(uint8_t a1, uint32_t a2, struct s_14089d570_2 *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);
void sub_14089d7a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6);
void sub_14089db00(void *a1);
void sub_14089db20(struct s_14089db20_0 *a1);
int32_t sub_14089db80(void);
void sub_14089db90(uint8_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
