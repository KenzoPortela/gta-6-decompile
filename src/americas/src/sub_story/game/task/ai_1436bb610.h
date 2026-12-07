#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436bb610_0 s_140040480_32
#define s_1458637d0_1 s_140032130_34

struct s_1436bb640_0 {
    uint8_t _pad_0x0[4336];
    uint64_t f0x10f0_64;
    uint32_t f0x10f8_32;
    uint8_t _pad_0x10fc[4];
    uint32_t f0x1100_32;
    uint8_t _pad_0x1104[3];
    uint8_t f0x1107_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb640_0) == 4360, "");
struct s_1436bb640_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb640_32) == 32, "");
struct s_1436bb640_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb640_33) == 32, "");
struct s_1436bb640_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb640_34) == 32, "");

struct class_146495c20;
struct s_140040480_32;
struct s_1436bb640_0;
struct s_140032130_34;

void sub_1436bb610(struct s_1436bb610_0 *a1, uint64_t a2, void *a3);
struct class_146495c20 *sub_1436bb630(struct class_146495c20 *a1, void *a2);
void sub_1436bb640(struct s_1436bb640_0 *a1, uint32_t a2, struct s_1458637d0_1 *a3);

#ifdef __cplusplus
}
#endif
