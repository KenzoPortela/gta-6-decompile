#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

#define FD_SLOTS_class_14639ac50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639ac50_vtbl { FD_SLOTS_class_14639ac50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639ac50_vtbl) == 48, "");
#define FD_SLOTS_class_1463a7390 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1463a7390_vtbl { FD_SLOTS_class_1463a7390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7390_vtbl) == 1128, "");
#define FD_SLOTS_class_1463a6f20 FD_SLOTS_class_1463a7390
struct class_1463a6f20_vtbl { FD_SLOTS_class_1463a6f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6f20_vtbl) == 1128, "");
#define FD_FIELDS_class_14639ac50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14639ac50 { union { struct class_14639ac50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639ac50 
#ifdef __cplusplus
int8_t vf1(uint32_t a2); struct class_14639ac50 * ctor(struct class_1463aa710 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639ac50) == 16, "");
#define FD_FIELDS_class_1463a7390 FD_FIELDS_class_14620d720
struct class_1463a7390 { union { struct class_1463a7390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7390 
#ifdef __cplusplus
struct class_1463a7390 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7390) == 1640, "");
#define FD_FIELDS_class_1463a6f20 FD_FIELDS_class_1463a7390
struct class_1463a6f20 { union { struct class_1463a6f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a6f20 
#ifdef __cplusplus
int8_t vf2(struct s_142f1c390_1 *a2); struct class_1463a6f20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a6f20) == 1640, "");
struct s_142f1c390_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[140];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f1c390_1) == 172, "");

struct class_14639ac50;
struct class_1463a6f20;
struct class_1463a7390;
struct s_142f1c390_1;

extern const uint8_t g_1463a6f20[];
extern const uint8_t g_1463a7390[];


#ifdef __cplusplus
}
#endif
