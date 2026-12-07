#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e9830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9830_vtbl { FD_SLOTS_class_1463e9830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9830_vtbl) == 72, "");
#define FD_SLOTS_class_1463e9880 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e9880_vtbl { FD_SLOTS_class_1463e9880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9880_vtbl) == 56, "");
#define FD_FIELDS_class_1463e9830 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1463e9830 { union { struct class_1463e9830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9830 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e9830 * deleting_dtor(uint64_t a2); uint64_t vf6(); void sub_141d8eb30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9830) == 24, "");
#define FD_FIELDS_class_1463e9880 FD_FIELDS_class_1466c7160
struct class_1463e9880 { union { struct class_1463e9880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9880) == 1640, "");
#define s_141d8eb30_0 class_1463e9830

struct class_1463e9830;

extern const uint8_t g_1463e9880[];
extern uint64_t g_1485683c0;


#ifdef __cplusplus
}
#endif
