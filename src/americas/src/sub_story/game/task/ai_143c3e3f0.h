#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c3e3f0_32 s_14148cf00_2
#define s_143c3e3f0_33 s_14024e270_32
#define s_143c3e3f0_34 s_14148cf00_2
#define s_143c3e3f0_35 s_14148cf00_2
#define s_143c3f990_0 s_143c3e6c0_0
#define s_143c3f990_1 s_143c3e6c0_0
#define s_143c3f990_2 s_143c3e6c0_0
#define s_143c3e6c0_32 s_14148cf00_2
#define s_143c3e6c0_33 s_14148cf00_2
#define s_143c3f990_33 s_143c3e6c0_33
#define s_143c3f990_34 s_143c3e6c0_33
#define s_143c3f990_36 s_143c3e6c0_33
#define s_143c3e6c0_35 s_143c3e6c0_34
#define s_143c3e6c0_36 s_143c3e6c0_34
#define s_143c3e6c0_37 s_143c3e6c0_34
#define s_143c3e6c0_38 s_143c3e6c0_34
#define s_143c3e6c0_39 s_143c3e6c0_34
#define s_143c3e6c0_40 s_143c3e6c0_34
#define s_143c3e6c0_41 s_143c3e6c0_34
#define s_143c3e6c0_42 s_143c3e6c0_34
#define s_143c3e6c0_43 s_143c3e6c0_34
#define s_143c3e6c0_44 s_143c3e6c0_34
#define s_143c3e6c0_45 s_143c3e6c0_34
#define s_143c3e6c0_46 s_143c3e6c0_34
#define s_143c3e6c0_47 s_143c3e6c0_34
#define s_143c3e6c0_48 s_143c3e6c0_34
#define s_143c3e6c0_49 s_143c3e6c0_34
#define s_143c3e6c0_50 s_143c3e6c0_34
#define s_143c3e6c0_51 s_143c3e6c0_34
#define s_143c3e6c0_52 s_143c3e6c0_34
#define s_143c3e6c0_53 s_143c3e6c0_34
#define s_143c3e6c0_54 s_143c3e6c0_34
#define s_143c3e6c0_55 s_143c3e6c0_34
#define s_143c3f6e0_32 s_14148cf00_2
#define s_143c3f6e0_33 s_14148cf00_2
#define s_143c3f6e0_34 s_143c3e6c0_34
#define s_143c3f6e0_35 s_143c3e6c0_34
#define s_143c3f6e0_36 s_14148cf00_2
#define s_143c3f6e0_37 s_14148cf00_2
#define s_143c3f6e0_38 s_143c3e6c0_34
#define s_143c3f6e0_39 s_143c3e6c0_34
#define s_143c3f990_32 s_143c3e6c0_34
#define s_143c3f990_35 s_143c3e6c0_34
#define s_143c3f990_37 s_143c3e6c0_34
#define s_143c3f990_38 s_143c3e6c0_34
#define s_143c3f990_39 s_143c3e6c0_34

struct s_143c3e3f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3592];
    uint8_t f0xe10_8;
    uint8_t f0xe11_8;
    uint8_t _pad_0xe12[6];
    uint32_t f0xe18_32;
    uint8_t _pad_0xe1c[12];
    uint64_t f0xe28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3e3f0_0) == 3632, "");
struct s_143c3e6c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[64];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t f0x64_8;
            uint64_t f0x65_64;
            uint8_t _pad_0x6d[3];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[64];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            uint8_t f0xd4_8;
            uint64_t f0xd5_64;
            uint8_t _pad_0xdd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
            uint8_t _pad1_0x70[108];
            uint32_t f0xdc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3e6c0_0) == 224, "");
struct s_143c3e6c0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3e6c0_34) == 105, "");
struct s_143c3f6e0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[64];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c3f6e0_3) == 101, "");

struct s_143c3e3f0_0;
struct s_143c3e6c0_0;
struct s_143c3f6e0_3;
struct s_143c3e6c0_0;
struct s_143c3e6c0_0;
struct s_143c3e6c0_0;

void sub_143c3e3f0(struct s_143c3e3f0_0 *a1);
void sub_143c3e6c0(struct s_143c3e6c0_0 *a1, struct s_143c3e6c0_0 *a2, int64_t a3);
int8_t sub_143c3f6a0(void);
void sub_143c3f6e0(void *a1, int64_t a2, uint64_t a3, struct s_143c3f6e0_3 *a4);
uint64_t sub_143c3f990(struct s_143c3f990_0 *a1, struct s_143c3f990_1 *a2, struct s_143c3f990_2 *a3);

#ifdef __cplusplus
}
#endif
