#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141496b10_34 s_1402bc1e0_32
#define s_141496cc0_32 s_14041fc70_0
#define s_141496e10_1 s_14041fc70_0
#define s_141496eb0_32 s_14041fc70_0
#define s_141497150_2 s_14041fc70_0
#define s_141496cc0_0 s_140e76630_0
#define s_141496b10_32 s_14006aff0_33
#define s_141497150_0 s_141496eb0_0
#define s_145490090_0 s_14041fc70_0

struct s_141496af0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496af0_2) == 24, "");
struct s_141496b10_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496b10_0) == 68, "");
struct s_141496eb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496eb0_0) == 32, "");
struct s_141496ff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496ff0_0) == 104, "");
#define s_141496b10_33 class_14663e220
#define s_141496e10_0 class_146731200

struct class_146731200;
struct s_140d3fc30_0;
struct s_141496af0_2;
struct s_141496b10_0;
struct s_140e76630_0;
#define s_141496e10_0 class_146731200
struct class_146731200;
struct s_14041fc70_0;
struct s_141496eb0_0;
struct s_141496ff0_0;
struct s_141496eb0_0;
struct s_14041fc70_0;
struct s_14041fc70_0;

void sub_141496af0(uint64_t a1, uint64_t a2, struct s_141496af0_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6);
void sub_141496b10(struct s_141496b10_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4);
void sub_141496cc0(struct s_141496cc0_0 *a1, uint64_t a2, uint64_t a3, struct class_146731200 *a4);
void sub_141496e10(struct s_141496e10_0 *a1, struct s_141496e10_1 *a2);
uint64_t sub_141496eb0(struct s_141496eb0_0 *a1, void *a2, uint64_t a3);
void sub_141496ff0(struct s_141496ff0_0 *a1, uint64_t a2, uint32_t a3, struct s_141497150_2 *a4);
__regs_t sub_141497150(struct s_141497150_0 *a1, uint64_t a2, struct s_141497150_2 *a3);

#ifdef __cplusplus
}
#endif
