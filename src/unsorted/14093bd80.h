#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14093bde0_0 {
    uint8_t _pad_0x0[6056];
    uint64_t f0x17a8_64;
    uint16_t f0x17b0_16;
    uint16_t f0x17b2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093bde0_0) == 6068, "");
#define s_14093bdb0_0 class_1465cf230

struct class_1465cf230;
struct s_14093bde0_0;

extern const uint8_t g_1465cf230[];

void sub_14093bdb0(struct class_1465cf230 *a1);
void sub_14093bde0(struct s_14093bde0_0 *a1, struct class_1465cf230 *a2);

#ifdef __cplusplus
}
#endif
