#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_146560770 FD_SLOTS_class_146209118 \
    fn_t vf1;
struct class_146560770_vtbl { FD_SLOTS_class_146560770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560770_vtbl) == 16, "");
#define FD_FIELDS_class_146560770 FD_FIELDS_class_146209118
struct class_146560770 { union { struct class_146560770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560770 
#ifdef __cplusplus
struct class_146560770 * ctor(void *a2); struct class_146560770 * ctor_2(void *a2); struct class_146560770 * ctor_3(void *a2); struct class_146560770 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560770) == 408, "");
struct s_1406c0420_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0420_32) == 24, "");
struct s_1406c0420_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0420_33) == 24, "");
struct s_1406c0420_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c0420_34) == 24, "");

struct class_146560770;


#ifdef __cplusplus
}
#endif
