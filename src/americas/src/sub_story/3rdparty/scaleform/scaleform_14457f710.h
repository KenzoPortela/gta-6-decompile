#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_142a23630.h"

#define FD_SLOTS_class_1466311c0 FD_SLOTS_class_14674ac10
struct class_1466311c0_vtbl { FD_SLOTS_class_1466311c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466311c0_vtbl) == 32, "");
#define FD_FIELDS_class_1466311c0 FD_FIELDS_class_14674ac10
struct class_1466311c0 { union { struct class_1466311c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466311c0 
#ifdef __cplusplus
int8_t vf2(); struct class_1466311c0 * ctor(uint32_t a2); struct class_1466311c0 * ctor_2(uint32_t a2, struct s_14457f890_2 *a3, uint128_t a4, uint32_t a5); struct class_1466311c0 * deleting_dtor(uint32_t a2); struct class_1466311c0 * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466311c0) == 100, "");
struct s_14457f890_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457f890_2) == 48, "");

struct class_1466311c0;
struct s_14457f890_2;

extern const uint8_t g_1466311c0[];


#ifdef __cplusplus
}
#endif
