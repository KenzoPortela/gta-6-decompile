#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1418f2e00_32 s_140a79160_32

#define FD_SLOTS_class_1463e5910 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5910_vtbl { FD_SLOTS_class_1463e5910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5910_vtbl) == 56, "");
#define FD_SLOTS_class_1463ea340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463ea340_vtbl { FD_SLOTS_class_1463ea340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea340_vtbl) == 72, "");
#define FD_FIELDS_class_1463e5910 FD_FIELDS_class_1466c7160
struct class_1463e5910 { union { struct class_1463e5910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5910 
#ifdef __cplusplus
struct class_1463e5910 * ctor(struct class_1463ea340 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5910) == 1640, "");
#define FD_FIELDS_class_1463ea340 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463ea340 { union { struct class_1463ea340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea340 
#ifdef __cplusplus
int32_t vf4(); uint64_t vf6(); void sub_1418f2e00();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea340) == 16, "");

struct class_1463ea340;

extern uint64_t g_148568408;


#ifdef __cplusplus
}
#endif
