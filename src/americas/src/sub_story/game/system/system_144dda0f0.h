#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dda230_0 s_141f6a650_0
#define s_144dda0f0_0 s_140358480_38
#define s_144dda200_0 s_1400535c0_34
#define s_144dda230_32 s_140001140_32
#define s_1422f29d0_0 s_140003730_35
#define s_141f6a650_0 s_1401a3360_32

struct s_144dda0f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dda0f0_32) == 16, "");

struct class_14619c3d0;
struct class_1461b0cb0;
struct class_1461b0e60;
struct s_140003730_35;
struct s_140358480_38;
struct s_1400535c0_34;
struct s_1401a3360_32;

uint64_t sub_144dda0f0(struct s_144dda0f0_0 *a1);
uint64_t sub_144dda160(struct class_1461b0cb0 *a1);
uint64_t class_1461b0e60__vf7(struct class_1461b0e60 *self);
uint64_t sub_144dda200(struct s_144dda200_0 *a1);
int8_t sub_144dda220(struct s_144dda230_0 *a1);
int8_t sub_144dda230(struct s_144dda230_0 *a1);
uint64_t class_1461b0cb0__vf7(struct class_1461b0cb0 *self);

#ifdef __cplusplus
}
#endif
