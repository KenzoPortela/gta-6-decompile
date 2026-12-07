#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330bdc0_32 s_140001550_32
#define s_14330bdc0_33 s_140003a10_33
#define s_14330bdc0_34 s_140003fc0_33
#define s_14330bdc0_35 s_140001440_34

#define FD_SLOTS_class_1463eec60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463eec60_vtbl { FD_SLOTS_class_1463eec60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eec60_vtbl) == 96, "");
#define FD_FIELDS_class_1463eec60 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463eec60 { union { struct class_1463eec60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eec60 
#ifdef __cplusplus
struct class_1463eec60 * ctor(struct s_14330bdc0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eec60) == 32, "");
struct s_14330bdc0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14330bdc0_1) == 104, "");
#define s_14330bd10_32 class_146628a10

struct class_1463eec60;
struct s_14330bdc0_1;

extern const uint8_t g_1463eec60[];

void sub_14330bd10(struct s_14330bdc0_1 *a1);

#ifdef __cplusplus
}
#endif
