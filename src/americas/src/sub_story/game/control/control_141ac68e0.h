#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141ac68f0_32 s_140a79160_32

#define FD_SLOTS_class_1463e45a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e45a0_vtbl { FD_SLOTS_class_1463e45a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e45a0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e45f0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e45f0_vtbl { FD_SLOTS_class_1463e45f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e45f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e45a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1463e45a0 { union { struct class_1463e45a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e45a0 
#ifdef __cplusplus
struct class_1463e45a0 * ctor(); struct class_1463e45a0 * deleting_dtor(uint64_t a2); struct class_1463e45f0 * sub_141ac68f0(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e45a0) == 40, "");
#define FD_FIELDS_class_1463e45f0 FD_FIELDS_class_1466c7160
struct class_1463e45f0 { union { struct class_1463e45f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e45f0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e45f0 * ctor(struct class_1463e45a0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e45f0) == 1640, "");

struct class_1463e45a0;
struct class_1463e45f0;


#ifdef __cplusplus
}
#endif
