#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e9490 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9490_vtbl { FD_SLOTS_class_1463e9490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9490_vtbl) == 72, "");
#define FD_SLOTS_class_1463e9600 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e9600_vtbl { FD_SLOTS_class_1463e9600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9600_vtbl) == 56, "");
#define FD_FIELDS_class_1463e9490 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;
struct class_1463e9490 { union { struct class_1463e9490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9490 
#ifdef __cplusplus
struct class_1463e9490 * deleting_dtor(uint32_t a2); struct class_1463e9600 * sub_141b36d50(); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9490) == 32, "");
#define FD_FIELDS_class_1463e9600 FD_FIELDS_class_1466c7160
struct class_1463e9600 { union { struct class_1463e9600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9600 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9600) == 1640, "");
#define s_141b36d50_0 class_1463e9490

struct class_1463e9490;
struct class_1463e9600;

extern const uint8_t g_1463e9600[];


#ifdef __cplusplus
}
#endif
