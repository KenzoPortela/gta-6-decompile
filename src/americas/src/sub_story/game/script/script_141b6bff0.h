#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e9660 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9660_vtbl { FD_SLOTS_class_1463e9660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9660_vtbl) == 72, "");
#define FD_FIELDS_class_1463e4060 \
    uint8_t _pad_0x8[8]; \
    union { uint64_t f0x10_64; struct class_1463e9660 *f0x10_p; }; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_1463e4060 {
    union {
        struct __attribute__((packed)) { union { struct class_1463e4060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4060 };
        struct __attribute__((packed)) { uint8_t _at_class_1466c7160_base[1]; struct class_1466c7160 class_1466c7160_base; };
    };
#ifdef __cplusplus
struct class_1463e4060 * ctor(struct class_1463e9660 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4060) == 1641, "");
#define FD_FIELDS_class_1463e9660 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[16]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[52];
struct class_1463e9660 { union { struct class_1463e9660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9660 
#ifdef __cplusplus
struct class_1463e4060 * sub_141b6bff0(); struct class_1463e9660 * deleting_dtor(uint32_t a2); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9660) == 112, "");

struct class_1463e4060;
struct class_1463e9660;


#ifdef __cplusplus
}
#endif
