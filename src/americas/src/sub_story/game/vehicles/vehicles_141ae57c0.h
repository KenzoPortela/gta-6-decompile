#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ae57c0_32 s_1410f27d0_0
#define s_141ae5f60_32 s_1410f27d0_0
#define s_141ae6280_0 s_1410f27d0_0
#define s_141ae5990_0 s_141ae57c0_0
#define s_141ae5dd0_0 s_141ae57c0_0
#define s_141ae5e60_0 s_141ae57c0_0
#define s_141ae5f60_0 s_141ae57c0_0
#define s_141ae61e0_0 s_141ae57c0_0
#define s_141ae5e60_2 s_140003fc0_0
#define s_141ae5f60_33 s_140080e00_33
#define s_141ae5f60_34 s_1400277e0_0

struct s_141ae57c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint32_t f0x2c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ae57c0_0) == 48, "");

struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_140003fc0_0;
struct s_141ae57c0_0;
struct s_141ae57c0_0;
struct s_1410f27d0_0;

void sub_141ae57c0(struct s_141ae57c0_0 *a1);
void sub_141ae5990(struct s_141ae5990_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_141ae5dd0(struct s_141ae5dd0_0 *a1, void *a2, uint32_t a3);
void sub_141ae5e60(struct s_141ae5e60_0 *a1, uint32_t a2, struct s_141ae5e60_2 *a3);
void sub_141ae5f60(struct s_141ae5f60_0 *a1, uint32_t a2);
void *sub_141ae61e0(struct s_141ae61e0_0 *a1, void *a2, uint64_t a3);
int32_t sub_141ae6280(struct s_141ae6280_0 *a1);

#ifdef __cplusplus
}
#endif
