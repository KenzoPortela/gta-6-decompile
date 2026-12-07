#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e9270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9270_vtbl { FD_SLOTS_class_1463e9270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9270_vtbl) == 72, "");
#define FD_SLOTS_class_1463e9320 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e9320_vtbl { FD_SLOTS_class_1463e9320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9320_vtbl) == 56, "");
#define FD_FIELDS_class_1463e9270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;
struct class_1463e9270 { union { struct class_1463e9270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9270 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e9270 * deleting_dtor(uint32_t a2); void sub_141d818c0(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9270) == 32, "");
#define FD_FIELDS_class_1463e9320 FD_FIELDS_class_1466c7160
struct class_1463e9320 { union { struct class_1463e9320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9320) == 1640, "");
#define s_141d818c0_0 class_1463e9270

struct class_1463e9270;

extern const uint8_t g_1463e9320[];
extern uint64_t g_148568340;


#ifdef __cplusplus
}
#endif
