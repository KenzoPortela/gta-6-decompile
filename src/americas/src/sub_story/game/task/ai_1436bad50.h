#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436bad50_1 s_1400016d0_33
#define s_1436bad50_33 s_140d005c0_33
#define s_1436bad50_34 s_140002320_36
#define s_1436bad50_35 s_1405e4760_32
#define s_1436bad50_36 s_1401af900_33
#define s_1436bb0b0_32 s_1400c87d0_33
#define s_1436bb0b0_33 s_140921490_42
#define s_1436bb190_33 s_1408a12f0_2
#define s_1436bb430_32 s_140001440_32
#define s_1436bb430_33 s_140001bf0_32
#define s_1436bb470_33 s_14011cb40_33
#define s_1436bb4c0_32 s_140001440_32
#define s_1436bb4c0_34 s_140bc5900_33
#define s_1436bb4f0_32 s_140001440_32
#define s_1436bb4f0_34 s_1412f5c10_37

struct s_1436bad50_32 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bad50_32) == 4256, "");
struct s_1436bb0b0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb0b0_1) == 64, "");
struct s_1436bb190_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb190_1) == 64, "");
struct s_1436bb190_32 {
    uint8_t _pad_0x0[4336];
    uint64_t f0x10f0_64;
    uint32_t f0x10f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb190_32) == 4348, "");
struct s_1436bb470_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb470_32) == 32, "");
struct s_1436bb4c0_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb4c0_33) == 4256, "");
struct s_1436bb4f0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb4f0_0) == 9, "");
struct s_1436bb4f0_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436bb4f0_33) == 4256, "");
#define s_1436bb530_0 class_146495c20

struct class_146495c20;
struct class_1464a24f0;
struct s_1400016d0_33;
struct s_1436bb0b0_1;
struct s_1436bb190_1;
struct s_1436bb4f0_0;

int8_t class_146495c20__vf179(void);
int8_t sub_1436bb470(void *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1436bb4c0(void *a1);
uint64_t sub_1436bb4f0(struct s_1436bb4f0_0 *a1);

#ifdef __cplusplus
}
#endif
