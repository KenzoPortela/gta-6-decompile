#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_1418a2790_32 s_14000e2a0_40

#define FD_SLOTS_class_14670c880 FD_SLOTS_class_1463cd890
struct class_14670c880_vtbl { FD_SLOTS_class_14670c880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c880_vtbl) == 392, "");
#define FD_SLOTS_class_14670ca10 FD_SLOTS_class_1463cd890
struct class_14670ca10_vtbl { FD_SLOTS_class_14670ca10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670ca10_vtbl) == 392, "");
#define FD_FIELDS_class_14670c880 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_14670c880 { union { struct class_14670c880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c880 
#ifdef __cplusplus
int32_t vf31(); uint64_t vf44(); void vf13(); void vf40(uint64_t a2, uint32_t a3); void vf42(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c880) == 200, "");
#define FD_FIELDS_class_14670ca10 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_14670ca10 { union { struct class_14670ca10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670ca10 
#ifdef __cplusplus
int32_t vf31(); uint64_t vf44(); void vf13(); void vf40(struct s_14023cbc0_0 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670ca10) == 200, "");
struct s_1418a27b0_32 {
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[11];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[36];
    uint16_t f0xa4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a27b0_32) == 166, "");

struct class_14670c880;
struct class_14670ca10;


#ifdef __cplusplus
}
#endif
