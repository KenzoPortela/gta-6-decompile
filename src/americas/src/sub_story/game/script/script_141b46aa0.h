#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e5330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5330_vtbl { FD_SLOTS_class_1463e5330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5330_vtbl) == 72, "");
#define FD_SLOTS_class_1463e5380 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5380_vtbl { FD_SLOTS_class_1463e5380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5380_vtbl) == 56, "");
#define FD_FIELDS_class_1463e5330 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[3]; \
            uint32_t f0xf_32; \
            uint8_t _pad_0x13[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e5330 { union { struct class_1463e5330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5330 
#ifdef __cplusplus
struct class_1463e5330 * ctor(); struct class_1463e5380 * sub_141b46aa0(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5330) == 24, "");
#define FD_FIELDS_class_1463e5380 FD_FIELDS_class_1466c7160
struct class_1463e5380 { union { struct class_1463e5380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5380 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e5380 * ctor(struct class_1463e5330 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5380) == 1640, "");

struct class_1463e5330;
struct class_1463e5380;


#ifdef __cplusplus
}
#endif
