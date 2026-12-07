#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#define s_1400725c0_1 s_1400720b0_1
#define s_1400725c0_33 s_140001440_32
#define s_1400725c0_34 s_140006c10_32
#define s_1400725c0_35 s_140006c10_32

#define FD_SLOTS_class_14652bf40 FD_SLOTS_class_14652bd80 \
    fn_t vf13;
struct class_14652bf40_vtbl { FD_SLOTS_class_14652bf40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bf40_vtbl) == 112, "");
#define FD_FIELDS_class_14652bf40 FD_FIELDS_class_14652bd80
struct class_14652bf40 { union { struct class_14652bf40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bf40 
#ifdef __cplusplus
struct class_14652bf40 * ctor(uint64_t a2, uint64_t a3); uint64_t vf8(struct s_1400720b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bf40) == 84, "");
struct s_1400725c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[124];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400725c0_32) == 152, "");

struct class_14652bf40;
struct s_1400720b0_1;

extern uint64_t g_14a9ec940;


#ifdef __cplusplus
}
#endif
