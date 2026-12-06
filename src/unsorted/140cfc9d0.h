#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cfcb40_34 s_14047f840_33
#define s_140cfc9d0_0 s_140901ee0_0
#define s_140cfcb40_0 s_140901ee0_0
#define s_140cfc9d0_32 s_140904220_32
#define s_140cfcb40_32 s_140904220_32
#define s_140cfc9d0_33 s_140904220_33
#define s_140cfcb40_33 s_140904220_33
#define s_140cfd7f0_0 s_140927710_0
#define s_140cfcb40_36 s_140001550_33
#define s_140cfcb40_38 s_140001550_33
#define s_140cfcb40_40 s_140096f50_193
#define s_14090a820_0 s_14047f840_33
#define s_140927710_1 s_1400016d0_33
#define s_1453110b0_0 s_14047f840_33

struct s_140cfcb40_35 {
    uint8_t _pad_0x0[5048];
    uint64_t f0x13b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfcb40_35) == 5056, "");
struct s_140cfcb40_37 {
    uint8_t _pad_0x0[5048];
    uint64_t f0x13b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfcb40_37) == 5056, "");
struct s_140cfcb40_39 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfcb40_39) == 138, "");
struct s_140cfd6b0_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[28];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
    uint8_t _pad_0xe0[88];
    uint16_t f0x138_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd6b0_0) == 314, "");

struct s_14047f840_33;
struct s_1400016d0_33;
struct s_140901ee0_0;
struct s_140901ee0_0;
struct s_140cfd6b0_0;
struct s_140927710_0;
struct s_14047f840_33;

extern const uint8_t g_14616e150[];

void sub_140cfc9d0(struct s_140cfc9d0_0 *a1);
void sub_140cfcb40(struct s_140cfcb40_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_140cfd620(struct s_1453110b0_0 *a1, void *a2);
int32_t sub_140cfd6b0(struct s_140cfd6b0_0 *a1, struct s_14090a820_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
int8_t sub_140cfd7f0(struct s_140cfd7f0_0 *a1, struct s_140927710_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
