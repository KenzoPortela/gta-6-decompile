#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428ec070_0 s_140088f00_0

struct s_1428ec050_0 {
    uint8_t _pad_0x0[288];
    uint16_t f0x120_16;
    uint32_t f0x122_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1428ec050_0) == 294, "");

struct s_1428ec050_0;
struct s_140088f00_0;

void sub_1428ec050(struct s_1428ec050_0 *a1);
void sub_1428ec070(struct s_1428ec070_0 *a1);
void sub_1428ec090(void *a1);
int32_t sub_1428ec0c0(void *a1, uint32_t a2, void *a3);
int32_t sub_1428ec100(void *a1);
void sub_1428ec110(struct s_1428ec070_0 *a1);
void sub_1428ec130(void);

#ifdef __cplusplus
}
#endif
