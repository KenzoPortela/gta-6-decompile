#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140428280_3 s_140032520_39
#define s_140006b10_0 s_140004430_0

struct s_140428280_0 {
    uint8_t _pad_0x0[230];
    uint16_t f0xe6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428280_0) == 232, "");
struct s_140428410_0 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint8_t _pad_0xe[2];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428410_0) == 26, "");
struct s_140428410_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140428410_1) == 16, "");

struct s_140004430_0;
struct s_140428280_0;
struct s_140032520_39;
struct s_140428410_0;
struct s_140428410_1;

extern uint8_t g_148d7aa94[];

void sub_140428280(struct s_140428280_0 *a1, struct s_140006b10_0 *a2, void *a3, struct s_140428280_3 *a4);
void sub_140428380(struct s_140428410_1 *a1, uint32_t a2, uint32_t a3);
uint128_t sub_1404283b0(void *a1, void *a2, void *a3);
void sub_140428410(struct s_140428410_0 *a1, struct s_140428410_1 *a2, int32_t a3, int32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
