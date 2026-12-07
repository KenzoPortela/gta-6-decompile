#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141a484d0_32 s_140a79160_32

#define FD_SLOTS_class_1463e40a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e40a0_vtbl { FD_SLOTS_class_1463e40a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e40a0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e4140 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e4140_vtbl { FD_SLOTS_class_1463e4140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4140_vtbl) == 56, "");
#define FD_FIELDS_class_1463e40a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[100];
struct class_1463e40a0 { union { struct class_1463e40a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e40a0 
#ifdef __cplusplus
struct class_1463e40a0 * ctor(); struct class_1463e4140 * sub_141a484d0(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e40a0) == 112, "");
#define FD_FIELDS_class_1463e4140 FD_FIELDS_class_1466c7160
struct class_1463e4140 { union { struct class_1463e4140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4140 
#ifdef __cplusplus
struct class_1463e4140 * ctor(struct class_1463e40a0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4140) == 1640, "");

struct class_1463e40a0;
struct class_1463e4140;


#ifdef __cplusplus
}
#endif
