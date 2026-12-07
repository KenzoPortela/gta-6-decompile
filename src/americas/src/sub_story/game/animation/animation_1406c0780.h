#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14667fa38 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_14667fa38_vtbl { FD_SLOTS_class_14667fa38 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fa38_vtbl) == 16, "");
#define FD_FIELDS_class_14667fa38 FD_FIELDS_class_146209118
struct class_14667fa38 { union { struct class_14667fa38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fa38 
#ifdef __cplusplus
struct class_14667fa38 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fa38) == 408, "");
struct s_1406c0780_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0780_32) == 24, "");
struct s_1406c0780_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0780_33) == 24, "");
struct s_1406c0780_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0780_34) == 24, "");

struct class_14667fa38;

extern const uint8_t g_14667fa38[];


#ifdef __cplusplus
}
#endif
