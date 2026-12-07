#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1432e78d0_32 s_140a79160_32
#define s_1432e7ad0_32 s_140ed14d0_32
#define s_1432e7ad0_33 s_140ed14d0_33

#define FD_SLOTS_class_1463e5da0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5da0_vtbl { FD_SLOTS_class_1463e5da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5da0_vtbl) == 56, "");
#define FD_SLOTS_class_1463e6280 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463e6280_vtbl { FD_SLOTS_class_1463e6280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6280_vtbl) == 32, "");
#define FD_FIELDS_class_1463e5da0 FD_FIELDS_class_1466c7160
struct class_1463e5da0 { union { struct class_1463e5da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5da0) == 1640, "");
#define FD_FIELDS_class_1463e6280 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_1463e6280 { union { struct class_1463e6280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e6280 
#ifdef __cplusplus
struct class_1463e6280 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6280) == 48, "");

struct class_1463df150;
struct class_1463e6280;
struct class_14659e650;

extern const uint8_t g_1463e5da0[];
extern const uint8_t g_1463e6280[];
extern uint64_t g_146adefe0;
extern uint64_t g_148568118;
extern uint32_t g_14856e280;
extern uint32_t g_14856e284;
extern uint64_t g_14856e288;

struct class_14659e650 *class_1463df150__vf8(void);

#ifdef __cplusplus
}
#endif
