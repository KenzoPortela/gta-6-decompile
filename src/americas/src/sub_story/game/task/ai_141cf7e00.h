#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cf7e00_33 s_1400b87a0_0
#define s_141cf8070_16 s_140049890_34
#define s_141cf8070_32 s_140049890_33
#define s_141cf8070_33 s_140049890_34
#define s_141cf8140_0 s_140003fc0_0
#define s_141cf8300_0 s_141cf8140_0
#define s_141cf8140_1 s_1400155c0_1
#define s_141cf8140_3 s_140003340_34

struct s_141cf7e00_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf7e00_32) == 32, "");

struct class_1463e4200;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003340_34;
struct s_140003fc0_0;

void sub_141cf8070(void *a1, uint32_t a2);
void sub_141cf8140(struct s_141cf8140_0 *a1, struct s_141cf8140_1 *a2, void *a3, struct s_141cf8140_3 *a4);
void sub_141cf8300(struct s_141cf8300_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
