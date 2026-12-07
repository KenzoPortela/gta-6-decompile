#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463ea450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ea450_vtbl { FD_SLOTS_class_1463ea450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea450_vtbl) == 72, "");
#define FD_SLOTS_class_1463ea4a0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463ea4a0_vtbl { FD_SLOTS_class_1463ea4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea4a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463ea450 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463ea450 { union { struct class_1463ea450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea450 
#ifdef __cplusplus
int32_t vf4(); struct class_1463ea450 * deleting_dtor(uint64_t a2); uint64_t vf6(); void sub_141d81830();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea450) == 32, "");
#define FD_FIELDS_class_1463ea4a0 FD_FIELDS_class_1466c7160
struct class_1463ea4a0 { union { struct class_1463ea4a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea4a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea4a0) == 1640, "");
#define s_141d81830_0 class_1463ea450

struct class_1463ea450;

extern const uint8_t g_1463ea4a0[];
extern uint64_t g_1485682d0;


#ifdef __cplusplus
}
#endif
