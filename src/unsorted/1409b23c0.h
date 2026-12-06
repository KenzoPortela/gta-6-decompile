#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409b2510_0 s_1409b24e0_0
#define s_1409b2550_0 s_1409b24e0_0
#define s_1409b25a0_0 s_1409b24e0_0
#define s_1409b2630_0 s_1409b24e0_0
#define s_1409b26c0_0 s_1409b24e0_0
#define s_1409b25a0_2 s_14001b8c0_0
#define s_1409b2630_2 s_140007b80_0
#define s_1409b2630_3 s_140007b80_0
#define s_1409b26c0_2 s_140303700_1

struct s_1409b24e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b24e0_0) == 44, "");

struct s_1409b24e0_0;
struct s_1409b24e0_0;
struct s_1409b24e0_0;
struct s_1409b24e0_0;
struct s_14001b8c0_0;
struct s_1409b24e0_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_1409b24e0_0;
struct s_140303700_1;

void sub_1409b23c0(struct s_1409b24e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13);
void sub_1409b24e0(struct s_1409b24e0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1409b2510(struct s_1409b2510_0 *a1, uint32_t a2, void *a3);
void sub_1409b2550(struct s_1409b2550_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4);
void sub_1409b25a0(struct s_1409b25a0_0 *a1, uint32_t a2, struct s_1409b25a0_2 *a3);
void sub_1409b2630(struct s_1409b2630_0 *a1, uint32_t a2, struct s_1409b2630_2 *a3, struct s_1409b2630_3 *a4);
void sub_1409b26c0(struct s_1409b26c0_0 *a1, uint32_t a2, struct s_1409b26c0_2 *a3);

#ifdef __cplusplus
}
#endif
