#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1420108f0_32 s_140001550_32
#define s_1420108f0_33 s_140003a10_33
#define s_1420108f0_34 s_140003fc0_33

#define FD_SLOTS_class_1463e2790 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e2790_vtbl { FD_SLOTS_class_1463e2790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2790_vtbl) == 56, "");
#define FD_SLOTS_class_1463e8690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e8690_vtbl { FD_SLOTS_class_1463e8690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8690_vtbl) == 72, "");
#define FD_FIELDS_class_1463e2790 FD_FIELDS_class_1466c7160
struct class_1463e2790 { union { struct class_1463e2790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2790 
#ifdef __cplusplus
struct class_1463e2790 * ctor(struct class_1463e8690 *a2); struct class_1463e2790 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2790) == 1640, "");
#define FD_FIELDS_class_1463e8690 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463e8690 { union { struct class_1463e8690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e8690 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e8690 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e8690) == 32, "");
#define s_1420108f0_1 class_1463e8690

struct class_1463e2790;
struct class_1463e8690;

extern const uint8_t g_1463e2790[];
extern uint8_t g_148566290;
extern uint64_t g_148566298;
extern uint16_t g_1485662a0;
extern uint16_t g_1485662a2;


#ifdef __cplusplus
}
#endif
