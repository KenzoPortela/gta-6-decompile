#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387680 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387680_vtbl { FD_SLOTS_class_146387680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387680_vtbl) == 56, "");
#define FD_SLOTS_class_14638b410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b410_vtbl { FD_SLOTS_class_14638b410 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b410_vtbl) == 72, "");
#define FD_FIELDS_class_146387680 FD_FIELDS_class_1466c7160
struct class_146387680 { union { struct class_146387680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387680 
#ifdef __cplusplus
struct class_146387680 * ctor(struct class_14638b410 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387680) == 1640, "");
#define FD_FIELDS_class_14638b410 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[84]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4];
struct class_14638b410 { union { struct class_14638b410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b410 
#ifdef __cplusplus
int32_t vf4(); struct class_14638b410 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b410) == 112, "");
#define s_141fe1f60_1 class_14638b410

struct class_146387680;
struct class_14638b410;

extern const uint8_t g_146387680[];


#ifdef __cplusplus
}
#endif
