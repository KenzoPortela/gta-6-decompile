#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140787a70_1 s_140005030_32

#define FD_SLOTS_class_1461af450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af450_vtbl { FD_SLOTS_class_1461af450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af450_vtbl) == 72, "");
#define FD_FIELDS_class_1461af450 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_1461af450 { union { struct class_1461af450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af450 
#ifdef __cplusplus
void vf8(struct s_140003fc0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af450) == 16, "");
struct s_140787a70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2952];
    uint64_t f0xbe8_64;
    uint8_t _pad_0xbf0[3696];
    uint64_t f0x1a60_64;
    uint64_t f0x1a68_64;
    uint64_t f0x1a70_64;
    uint64_t f0x1a78_64;
    uint8_t _pad_0x1a80[18728];
    uint64_t f0x63a8_64;
    uint8_t _pad_0x63b0[16];
    uint64_t f0x63c0_64;
    uint64_t f0x63c8_64;
    uint8_t f0x63d0_8;
    uint8_t _pad_0x63d1[7];
    uint64_t f0x63d8_64;
    uint64_t f0x63e0_64;
    uint64_t f0x63e8_64;
    uint8_t _pad_0x63f0[24];
    uint64_t f0x6408_64;
    uint8_t _pad_0x6410[507904];
    uint64_t f0x82410_64;
    uint64_t f0x82418_64;
    uint8_t _pad_0x82420[8];
    uint64_t f0x82428_64;
    uint64_t f0x82430_64;
    uint8_t _pad_0x82438[12];
    uint32_t f0x82444_32;
    uint64_t f0x82448_64;
    uint8_t _pad_0x82450[1728];
    uint8_t f0x82b10_8;
    uint8_t f0x82b11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140787a70_0) == 535314, "");

struct s_140787a70_0;
struct s_140005030_32;

extern const uint8_t g_1461af450[];

void sub_140787a70(struct s_140787a70_0 *a1, struct s_140787a70_1 *a2);

#ifdef __cplusplus
}
#endif
