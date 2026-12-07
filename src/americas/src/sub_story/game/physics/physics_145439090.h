#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454390f0_34 s_14002cd70_0
#define s_1454390f0_0 s_140831c50_44
#define s_1454390f0_36 s_1409b3c80_0
#define s_1454390f0_33 s_140166af0_37
#define s_1454390f0_37 s_1400955c0_34
#define s_1454390f0_39 s_140166af0_37

struct s_1454390f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454390f0_32) == 48, "");
struct s_1454390f0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454390f0_38) == 40, "");
#define s_1454390f0_35 class_14667ad00

struct s_140831c50_44;

extern const uint8_t g_146767ea8[];

void sub_145439090(struct s_1454390f0_0 *a1, uint8_t a2, float a3, uint64_t a4);
void sub_1454390f0(struct s_1454390f0_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
