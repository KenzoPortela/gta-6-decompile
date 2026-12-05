#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140db6a70_0 s_14053dc50_33
#define s_140db6a70_1 s_1401004e0_37
#define s_140db6bc0_1 s_1400df830_33

struct s_140db6a90_0 {
    uint8_t _pad_0x0[192];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[20];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6a90_0) == 218, "");
struct s_140db6a90_1 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db6a90_1) == 132, "");

struct s_14053dc50_33;
struct s_1401004e0_37;
struct s_140db6a90_0;
struct s_140db6a90_1;
struct s_1400df830_33;

int32_t sub_140db6a70(struct s_140db6a70_0 *a1, struct s_140db6a70_1 *a2);
int8_t sub_140db6a90(struct s_140db6a90_0 *a1, struct s_140db6a90_1 *a2);
int8_t sub_140db6bc0(void *a1, struct s_140db6bc0_1 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
