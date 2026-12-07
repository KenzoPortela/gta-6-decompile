#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407eba00_1 s_14002dec0_36
#define s_1407eba60_33 s_140003730_35
#define s_1407eba60_34 s_140003730_35
#define s_1407eba60_35 s_1404fa480_33
#define s_1407eba60_36 s_140003730_35

#define FD_SLOTS_class_146483260 \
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
    fn_t vf10;
struct class_146483260_vtbl { FD_SLOTS_class_146483260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483260_vtbl) == 88, "");
#define FD_FIELDS_class_146483260 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146483260 { union { struct class_146483260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483260 
#ifdef __cplusplus
uint64_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483260) == 24, "");
struct s_1407eba00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eba00_32) == 24, "");
struct s_1407eba60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eba60_0) == 16, "");
struct s_1407eba60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[180];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[64];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[20];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eba60_32) == 304, "");

struct class_146483260;
struct s_14002dec0_36;
struct s_1407eba60_0;

void *sub_1407eba60(struct s_1407eba60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
