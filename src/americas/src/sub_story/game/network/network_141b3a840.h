#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bf840 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bf840_vtbl { FD_SLOTS_class_1465bf840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf840_vtbl) == 112, "");
#define FD_SLOTS_class_1466476f0 FD_SLOTS_class_146647b40
struct class_1466476f0_vtbl { FD_SLOTS_class_1466476f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466476f0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf840 FD_FIELDS_class_1466c7160
struct class_1465bf840 { union { struct class_1465bf840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf840 
#ifdef __cplusplus
struct class_1465bf840 * ctor(struct class_1466476f0 *a2); struct class_1465bf840 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf840) == 1640, "");
#define FD_FIELDS_class_1466476f0 FD_FIELDS_class_146647b40 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[39];
struct class_1466476f0 { union { struct class_1466476f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466476f0 
#ifdef __cplusplus
struct class_1465ba800 * vf1(); struct class_1466476f0 * ctor(); struct class_1466476f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466476f0) == 72, "");
#define s_141b3a840_32 class_146628a10

struct class_1465ba800;
struct class_1465bf840;
struct class_1466476f0;

extern const uint8_t g_1465ba800[];
extern const uint8_t g_1465bf840[];


#ifdef __cplusplus
}
#endif
