#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140770520_0 s_1405dfdc0_0
#define s_140770540_0 s_1405dfdc0_0
#define s_140770540_1 s_1405dfdc0_0
#define s_140770570_0 s_1405dfdc0_0
#define s_140770570_1 s_1405dfdc0_0
#define s_1407705a0_0 s_1405dfdc0_0
#define s_1407705a0_1 s_1405dfdc0_0
#define s_1407705d0_0 s_1405dfdc0_0
#define s_1407705d0_1 s_1405dfdc0_0
#define s_140770920_0 s_1405dfdc0_0
#define s_140770920_1 s_1405dfdc0_0
#define s_140770540_32 s_1405dfdc0_32
#define s_140770540_33 s_1405dfdc0_32
#define s_140770570_32 s_1405dfdc0_32
#define s_140770570_33 s_1405dfdc0_32
#define s_1407705a0_32 s_1405dfdc0_32
#define s_1407705a0_33 s_1405dfdc0_32
#define s_1407705d0_32 s_1405dfdc0_32
#define s_1407705d0_33 s_1405dfdc0_32
#define s_140770920_32 s_1405dfdc0_32
#define s_140770950_0 s_1405dfdc0_32
#define s_140770200_16 s_14073a4f0_33
#define s_140770200_36 s_14073a4f0_33
#define s_140770600_32 s_140049890_33
#define s_140770600_33 s_140049890_34
#define s_140770600_34 s_140049890_34
#define s_140770790_32 s_140049890_33
#define s_140770790_33 s_140049890_34
#define s_140770790_34 s_140049890_34
#define s_140770970_32 s_14007bb30_1

struct s_140770200_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[344];
            uint8_t f0x158_8;
            uint8_t _pad_0x159[39];
            uint8_t f0x180_8;
            uint8_t _pad_0x181[15];
            union { uint32_t f0x190_32; float f0x190_f32; };
            union { uint32_t f0x194_32; float f0x194_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[384];
            uint32_t f0x180_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770200_0) == 408, "");
struct s_140770200_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770200_1) == 72, "");
struct s_140770200_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770200_32) == 24, "");
struct s_140770200_33 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[19];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[11];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770200_33) == 58, "");
struct s_140770200_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770200_34) == 72, "");
struct s_140770200_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770200_35) == 24, "");

struct s_140770200_0;
struct s_140770200_1;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_0;
struct s_1405dfdc0_32;

extern uint64_t g_148fe1150;
extern uint64_t g_148fe1180;

void sub_140770200(struct s_140770200_0 *a1, struct s_140770200_1 *a2);
int32_t sub_140770520(struct s_140770520_0 *a1, struct s_140770520_0 *a2);
void sub_140770540(struct s_140770540_0 *a1, struct s_140770540_1 *a2, void *a3, uint8_t a4);
void sub_140770570(struct s_140770570_0 *a1, struct s_140770570_1 *a2, void *a3, uint8_t a4);
void sub_1407705a0(struct s_1407705a0_0 *a1, struct s_1407705a0_1 *a2, void *a3, uint8_t a4);
void sub_1407705d0(struct s_1407705d0_0 *a1, struct s_1407705d0_1 *a2, void *a3, uint8_t a4);
void *sub_140770600(uint32_t a1);
void *sub_140770790(uint32_t a1);
int8_t sub_140770920(struct s_140770920_0 *a1, struct s_140770920_1 *a2, uint8_t a3);
int8_t sub_140770950(struct s_140770950_0 *a1, uint8_t a2);
int8_t sub_140770970(uint32_t a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
