#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e4ae60_33 s_14001b020_1
#define s_140e4ae60_34 s_140127200_32
#define s_140e4af90_32 s_140001550_32
#define s_140e4af90_33 s_140003a10_33
#define s_140e4af90_34 s_140003fc0_33
#define s_140e4af90_35 s_140003a10_33
#define s_140e4af90_36 s_140003a10_33

#define FD_SLOTS_class_146544bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146544bb0_vtbl { FD_SLOTS_class_146544bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146544bb0_vtbl) == 32, "");
#define FD_FIELDS_class_146544bb0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[40]; \
    uint8_t f0x60_8; \
    uint8_t f0x61_8; \
    uint8_t f0x62_8; \
    uint8_t f0x63_8; \
    uint8_t f0x64_8; \
    uint8_t _pad_0x65[99]; \
    uint64_t f0xc8_64; \
    uint64_t f0xd0_64; \
    uint32_t f0xd8_32; \
    uint8_t _pad_0xdc[8]; \
    uint32_t f0xe4_32;
struct class_146544bb0 { union { struct class_146544bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146544bb0 
#ifdef __cplusplus
struct class_146544bb0 * ctor(); struct class_146544bb0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146544bb0) == 232, "");
#define s_140e4ae60_32 class_146628a10

struct class_146544bb0;

extern const uint8_t g_146544bb0[];

uint64_t sub_140e4ae60(void *a1, uint64_t a2, uint32_t a3, struct class_146544bb0 *a4);

#ifdef __cplusplus
}
#endif
