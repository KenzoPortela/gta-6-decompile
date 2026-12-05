#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a05ee0_0 s_140003340_34
#define s_140a05ee0_32 s_140001440_32
#define s_140a06070_32 s_140001440_32
#define s_140a06070_33 s_140001440_32
#define s_140a06120_0 s_14018d010_32
#define s_140a06260_1 s_140a06140_0
#define s_140a06140_32 s_140001440_32
#define s_140a06260_32 s_140a06140_32
#define s_140a06140_33 s_140001440_32
#define s_140a06260_33 s_140a06140_33
#define s_140a06230_32 s_140001440_32
#define s_140a06260_0 s_140004ce0_1
#define s_140a06480_1 s_140a06260_0
#define s_140a06260_34 s_140198c50_0
#define s_140a06260_36 s_140a06260_34
#define s_140a06480_0 s_140a06260_34
#define s_140a06480_32 s_140007210_32
#define s_140a067b0_0 s_140086830_45
#define s_140a067b0_32 s_140001440_32
#define s_140a067b0_33 s_140086830_45
#define s_140a06b20_32 s_140086830_45
#define s_140a06b70_32 s_140077fc0_33
#define s_140a06bb0_32 s_1400095e0_35
#define s_140a06bb0_33 s_1400b87a0_0
#define s_140a06bf0_32 s_140007340_32
#define s_140a06c30_32 s_1400095a0_32
#define s_140a06c30_33 s_14055f9e0_32
#define s_140a06cd0_32 s_14002e3c0_35
#define s_140a06d00_32 s_1400095a0_32
#define s_140a06d00_33 s_14055f9e0_32
#define s_140a06da0_32 s_14002e3c0_35
#define s_140830a10_0 s_1400016d0_33

struct s_140a05ee0_33 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[16];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a05ee0_33) == 448, "");
struct s_140a06070_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06070_0) == 216, "");
struct s_140a06140_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[158];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06140_0) == 217, "");
struct s_140a06230_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06230_33) == 48, "");
struct s_140a06260_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06260_35) == 48, "");
struct s_140a06260_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06260_37) == 40, "");
struct s_140a06480_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[21];
            uint8_t f0x15_8;
            uint8_t _pad_0x16[10];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[372];
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            uint8_t _pad_0x1a8[16];
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            uint8_t _pad_0x1c0[36];
            uint8_t f0x1e4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[440];
            uint64_t f0x1b8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06480_33) == 485, "");
struct s_140a06e50_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[56];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
    uint8_t f0x4f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a06e50_32) == 80, "");

struct s_1400016d0_33;
struct s_140003340_34;
struct s_140a06070_0;
struct s_14018d010_32;
struct s_140a06140_0;
struct s_140004ce0_1;
struct s_140a06140_0;
struct s_140198c50_0;
struct s_140004ce0_1;
struct s_140086830_45;

extern uint32_t g_1492e0e30;

void sub_140a05ee0(struct s_140a05ee0_0 *a1);
void *sub_140a06070(struct s_140a06070_0 *a1);
int8_t sub_140a06120(struct s_140a06120_0 *a1, uint32_t a2);
int32_t sub_140a06140(struct s_140a06140_0 *a1);
int32_t sub_140a06230(struct s_140830a10_0 *a1);
int32_t sub_140a06260(struct s_140a06260_0 *a1, struct s_140a06260_1 *a2, float a3, uint64_t a4);
void sub_140a06480(struct s_140a06480_0 *a1, struct s_140a06480_1 *a2, void *a3, uint32_t a4, uint32_t a5);
float sub_140a067b0(struct s_140a067b0_0 *a1, uint8_t a2);
void sub_140a06b20(void *a1, uint32_t a2, void *a3);
int8_t sub_140a06b70(uint64_t a1, uint8_t a2);
void *sub_140a06bb0(uint32_t a1);
void *sub_140a06bf0(uint32_t a1);
void sub_140a06c30(uint64_t a1, uint8_t a2, void *a3);
int32_t sub_140a06cd0(uint64_t a1, uint8_t a2);
uint64_t sub_140a06d00(uint64_t a1, uint8_t a2, void *a3);
int32_t sub_140a06da0(uint64_t a1, uint8_t a2);
uint128_t sub_140a06de0(void *a1, void *a2, void *a3, void *a4);
float sub_140a06e50(void *a1, uint32_t a2, float a3, float a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
