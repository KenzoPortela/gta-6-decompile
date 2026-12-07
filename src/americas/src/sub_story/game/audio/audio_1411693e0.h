#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1411693f0_32 s_140a79160_32

#define FD_SLOTS_class_1463e53c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e53c0_vtbl { FD_SLOTS_class_1463e53c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e53c0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e5410 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5410_vtbl { FD_SLOTS_class_1463e5410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5410_vtbl) == 56, "");
#define FD_FIELDS_class_1463e53c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1463e53c0 { union { struct class_1463e53c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e53c0 
#ifdef __cplusplus
struct class_1463e53c0 * deleting_dtor(uint32_t a2); struct class_1463e5410 * sub_1411693f0(); uint64_t vf4(); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e53c0) == 64, "");
#define FD_FIELDS_class_1463e5410 FD_FIELDS_class_1466c7160
struct class_1463e5410 { union { struct class_1463e5410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5410 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e5410 * ctor(struct class_1463e53c0 *a2); struct class_1463e5410 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5410) == 1640, "");

struct class_1463e53c0;
struct class_1463e5410;


#ifdef __cplusplus
}
#endif
