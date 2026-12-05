#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c1e520_0 s_1400016d0_33
#define s_140c1e520_1 s_1400016d0_33
#define s_140c1e520_34 s_14000bb40_32
#define s_140c1e520_35 s_1400df830_33
#define s_140c1e520_36 s_1400df830_33

struct s_140c1e520_32 {
    uint8_t _pad_0x0[3916];
    uint32_t f0xf4c_32;
    uint8_t _pad_0xf50[4];
    uint32_t f0xf54_32;
    uint64_t f0xf58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e520_32) == 3936, "");
struct s_140c1e520_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1e520_33) == 4232, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140c1e520(struct s_140c1e520_0 *a1, struct s_140c1e520_1 *a2);

#ifdef __cplusplus
}
#endif
