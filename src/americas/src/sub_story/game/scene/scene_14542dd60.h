#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542dfb0_0 s_14542dd60_0
#define s_14542e2e0_32 s_140576380_34

struct s_14542dd60_0 {
    uint8_t _pad_0x0[6032];
    uint32_t f0x1790_32;
    uint32_t f0x1794_32;
    uint64_t f0x1798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542dd60_0) == 6048, "");
struct s_14542e2e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542e2e0_0) == 16, "");
struct s_14542e2e0_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14542e2e0_33) == 24, "");

struct s_14542dd60_0;
struct s_14542dd60_0;
struct s_14542e2e0_0;

void sub_14542dd60(struct s_14542dd60_0 *a1, uint64_t a2, void *a3, int32_t a4);
int32_t sub_14542dfb0(struct s_14542dfb0_0 *a1, uint32_t a2, uint64_t a3);
void sub_14542e2e0(struct s_14542e2e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
