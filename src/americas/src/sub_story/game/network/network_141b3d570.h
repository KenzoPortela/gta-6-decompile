#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b3d580_33 s_1400016d0_33
#define s_141b3d570_0 s_140f03270_0
#define s_141b3d800_1 s_141b3d580_0
#define s_141b3d580_32 s_14003d350_38
#define s_141b3d800_0 s_1400df830_33
#define s_141b3d800_32 s_14005d3e0_41
#define s_141b3d950_32 s_14003aff0_32

struct s_141b3d580_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4336];
    union { uint32_t f0x1108_32; float f0x1108_f32; };
    uint8_t _pad_0x110c[4];
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[25];
    uint8_t f0x112a_8;
    uint8_t _pad_0x112b[1];
    uint8_t f0x112c_8;
    uint8_t _pad_0x112d[3627];
    uint32_t f0x1f58_32;
    uint32_t f0x1f5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3d580_0) == 8032, "");
struct s_141b3d950_0 {
    uint8_t _pad_0x0[6724];
    uint32_t f0x1a44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3d950_0) == 6728, "");
struct s_141b3d980_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[528];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[8];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[32];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b3d980_0) == 600, "");
#define s_141b3d580_34 class_1463e5de0

struct s_140f03270_0;
struct s_141b3d580_0;
struct s_1400df830_33;
struct s_141b3d580_0;
struct s_141b3d950_0;
struct s_141b3d980_0;

extern const uint8_t g_1461fc9d0[];
extern uint64_t g_147591660;
extern uint64_t g_147591668;
extern uint8_t g_14aac1aa0[];
extern uint8_t g_14aac1ab4[];
extern uint8_t g_14aac1ac0[];
extern uint8_t g_14aac1cc0[];
extern uint8_t g_14aac1ce0[];
extern uint8_t g_14aac1d00[];

void sub_141b3d570(struct s_141b3d570_0 *a1);
void sub_141b3d580(struct s_141b3d580_0 *a1);
void sub_141b3d6b0(void *a1, int32_t a2);
int32_t sub_141b3d750(uint32_t a1);
void sub_141b3d770(void *a1, uint32_t a2);
void sub_141b3d800(struct s_141b3d800_0 *a1, struct s_141b3d800_1 *a2, uint8_t a3);
int8_t sub_141b3d950(struct s_141b3d950_0 *a1);
void sub_141b3d980(struct s_141b3d980_0 *a1);

#ifdef __cplusplus
}
#endif
