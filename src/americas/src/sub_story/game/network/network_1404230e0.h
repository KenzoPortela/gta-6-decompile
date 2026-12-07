#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404230e0_0 s_1400016d0_33
#define s_140423380_0 s_1400016d0_33
#define s_1404230e0_1 s_1401013c0_1
#define s_1404230e0_33 s_14015e250_0
#define s_1404230e0_34 s_140081150_35
#define s_144a4a340_1 s_1401013c0_1

struct s_1404230e0_32 {
    uint8_t _pad_0x0[306];
    uint8_t f0x132_8;
    uint8_t _pad_0x133[109];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404230e0_32) == 424, "");
struct s_140423380_32 {
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140423380_32) == 208, "");

struct s_1400016d0_33;
struct s_1401013c0_1;
struct s_1400016d0_33;
struct s_1401013c0_1;

int32_t sub_1404230e0(struct s_1404230e0_0 *a1, struct s_1404230e0_1 *a2, void *a3);
int32_t sub_140423380(struct s_140423380_0 *a1, struct s_144a4a340_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
