#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ab480_32 s_1400016d0_33
#define s_1404ab4e0_32 s_14005bce0_43
#define s_14077b0f0_1 s_1400016d0_33

struct s_1404ab480_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ab480_33) == 8528, "");
struct s_1404ab480_34 {
    uint8_t _pad_0x0[86856];
    uint64_t f0x15348_64;
    uint16_t f0x15350_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ab480_34) == 86866, "");

struct s_14077b0f0_0;
struct s_1400016d0_33;

void sub_1404ab480(void);
void sub_1404ab4e0(void *a1, uint16_t a2, struct s_14077b0f0_1 *a3, void *a4);
int32_t sub_1404ab550(struct s_14077b0f0_0 *a1, struct s_14077b0f0_1 *a2);

#ifdef __cplusplus
}
#endif
