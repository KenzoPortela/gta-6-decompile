#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d64380_33 s_140df0f80_0
#define s_141d64380_35 s_140df0f80_0
#define s_141d64380_34 s_140df0f80_32
#define s_141d64380_32 s_140014c20_0
#define s_141d64380_37 s_140014c20_0

#define FD_SLOTS_class_14663faf0 \
    fn_t vf0; \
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
struct class_14663faf0_vtbl { FD_SLOTS_class_14663faf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663faf0_vtbl) == 112, "");
#define FD_FIELDS_class_14663faf0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64; \
    uint8_t f0x28_8;
struct class_14663faf0 { union { struct class_14663faf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663faf0 
#ifdef __cplusplus
struct class_14663faf0 * vf2(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663faf0) == 41, "");
#define s_141d64380_36 class_146732910

struct class_14663e438;
struct class_14663e450;
struct class_14663eae8;

extern const uint8_t g_14663e438[];
extern const uint8_t g_14663eae8[];
extern const uint8_t g_14663faf0[];


#ifdef __cplusplus
}
#endif
