#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409519a0_0 s_140318010_0
#define s_1409519a0_32 s_140014c60_34
#define s_140951aa0_0 s_1405288e0_32

struct s_140951940_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140951940_0) == 44, "");

struct class_14631ed10;
struct class_14631efb0;
struct s_140951940_0;
struct s_140318010_0;
struct s_1405288e0_32;

struct s_1409519a0_0 *sub_1409518e0(void *a1);
struct s_1409519a0_0 *sub_140951910(void *a1);
void sub_140951940(struct s_140951940_0 *a1);
uint64_t sub_1409519a0(struct s_1409519a0_0 *a1, uint8_t a2, uint32_t a3);
uint64_t sub_140951aa0(struct s_140951aa0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
