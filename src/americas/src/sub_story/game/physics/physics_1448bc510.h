#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448bc550_1 s_1400065c0_32

struct s_1448bc570_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448bc570_0) == 24, "");

struct s_1400065c0_32;
struct s_1448bc570_0;

struct s_1448bc570_0 *sub_1448bc510(void);
void sub_1448bc540(uint64_t a1, struct s_1448bc570_0 *a2);
void sub_1448bc550(uint64_t a1, struct s_1448bc550_1 *a2);
struct s_1448bc570_0 *sub_1448bc570(struct s_1448bc570_0 *a1);

#ifdef __cplusplus
}
#endif
