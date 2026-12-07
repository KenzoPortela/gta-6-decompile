#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142011140_32 s_1400095e0_32

#define FD_SLOTS_class_1463e2290 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2290_vtbl { FD_SLOTS_class_1463e2290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2290_vtbl) == 56, "");
#define FD_SLOTS_class_1463e82c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e82c0_vtbl { FD_SLOTS_class_1463e82c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e82c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2290 FD_FIELDS_class_1466c7160
struct class_1463e2290 { union { struct class_1463e2290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2290 
#ifdef __cplusplus
struct class_1463e2290 * ctor(struct class_1463e82c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2290) == 1640, "");
#define FD_FIELDS_class_1463e82c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[8]; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;
struct class_1463e82c0 { union { struct class_1463e82c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e82c0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e82c0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e82c0) == 48, "");
#define s_142011140_1 class_1463e82c0

struct class_1463e2290;
struct class_1463e82c0;

extern const uint8_t g_1463e2290[];


#ifdef __cplusplus
}
#endif
