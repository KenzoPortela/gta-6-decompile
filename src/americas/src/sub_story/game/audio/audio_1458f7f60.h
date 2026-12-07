#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f8080_33 s_14433fd60_32
#define s_1458f7fd0_2 s_141c67ec0_0
#define s_1458f8080_34 s_1400df830_33
#define s_1458f8080_35 s_14000b5b0_33
#define s_1458f8080_36 s_14000b5b0_33
#define s_1458f82e0_32 s_1400704c0_33

struct s_1458f8080_32 {
    uint8_t _pad_0x0[28288];
    uint64_t f0x6e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f8080_32) == 28296, "");
struct s_1458f82e0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f82e0_1) == 40, "");
#define s_1458f8080_1 class_1462f7170
#define s_1458f8080_0 class_1465cabe0
#define s_1458f82e0_0 class_1465cabe0

struct class_1465cabe0;
struct class_1465ce900;
struct s_141c67ec0_0;
#define s_1458f8080_1 class_1462f7170
struct class_1462f7170;
struct s_1458f82e0_1;

void sub_1458f7fd0(struct class_1465cabe0 *a1, struct s_1458f8080_1 *a2, struct s_1458f7fd0_2 *a3, uint64_t a4, uint64_t a5);
void sub_1458f8080(struct class_1465cabe0 *a1, struct s_1458f8080_1 *a2);
void sub_1458f82e0(struct class_1465cabe0 *a1, struct s_1458f82e0_1 *a2);

#ifdef __cplusplus
}
#endif
