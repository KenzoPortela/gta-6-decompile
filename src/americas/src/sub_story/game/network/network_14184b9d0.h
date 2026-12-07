#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14184b9e0_32 s_140a79160_32

#define FD_SLOTS_class_1463e4510 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e4510_vtbl { FD_SLOTS_class_1463e4510 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4510_vtbl) == 72, "");
#define FD_SLOTS_class_1463e4560 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e4560_vtbl { FD_SLOTS_class_1463e4560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4560_vtbl) == 56, "");
#define FD_FIELDS_class_1463e4510 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[52];
struct class_1463e4510 { union { struct class_1463e4510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4510 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e4510 * ctor(); uint64_t vf6(); void sub_14184b9e0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4510) == 64, "");
#define FD_FIELDS_class_1463e4560 FD_FIELDS_class_1466c7160
struct class_1463e4560 { union { struct class_1463e4560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4560 
#ifdef __cplusplus
struct class_1463e4560 * ctor(struct class_1463e4510 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4560) == 1640, "");

struct class_1463e4510;


#ifdef __cplusplus
}
#endif
