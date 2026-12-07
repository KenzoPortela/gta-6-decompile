#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141208e70_1 s_1400e24b0_32
#define s_141208e70_0 s_14047fe70_0
#define s_141209040_0 s_14047fe70_0
#define s_141209070_0 s_14047fe70_0
#define s_1412090b0_0 s_14047fe70_0
#define s_141209110_0 s_14047fe70_0
#define s_141208e70_32 s_140001550_32
#define s_141208e70_33 s_140003a10_33
#define s_141208e70_34 s_140003fc0_33
#define s_141208e70_35 s_140003a10_33
#define s_141208e70_36 s_140003a10_33
#define s_141208e70_37 s_140003a10_33
#define s_141208e70_39 s_140014250_35
#define s_141208e70_40 s_140606b60_34

struct s_141208e70_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141208e70_38) == 24, "");
struct s_141209040_1 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209040_1) == 74, "");
struct s_141209070_1 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[21];
    uint8_t f0x9d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209070_1) == 158, "");
struct s_141209110_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[1];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141209110_1) == 12, "");

struct s_14047fe70_0;
struct s_1400e24b0_32;
struct s_14047fe70_0;
struct s_141209040_1;
struct s_14047fe70_0;
struct s_141209070_1;
struct s_14047fe70_0;
struct s_14047fe70_0;
struct s_141209110_1;

struct s_141208e70_0 *sub_141208e70(struct s_141208e70_0 *a1, struct s_141208e70_1 *a2);
void sub_141209040(struct s_141209040_0 *a1, struct s_141209040_1 *a2, float a3);
void sub_141209070(struct s_141209070_0 *a1, struct s_141209070_1 *a2);
int32_t sub_1412090b0(struct s_1412090b0_0 *a1, void *a2, uint8_t a3);
void sub_141209110(struct s_141209110_0 *a1, struct s_141209110_1 *a2);

#ifdef __cplusplus
}
#endif
