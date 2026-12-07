#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"

#define FD_SLOTS_class_1461883a0 FD_SLOTS_class_146187c20 \
    fn_t vf39;
struct class_1461883a0_vtbl { FD_SLOTS_class_1461883a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461883a0_vtbl) == 320, "");
#define FD_FIELDS_class_1461883a0 FD_FIELDS_class_146187c20 \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[4]; \
    uint32_t f0x4c_32; \
    uint8_t _pad_0x50[8]; \
    uint64_t f0x58_64; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[48]; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_1461883a0 { union { struct class_1461883a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461883a0 
#ifdef __cplusplus
int32_t vf9(uint64_t a2); struct class_1461883a0 * ctor(uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5); struct class_1461883a0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, uint64_t a3); uint64_t vf14(); uint64_t vf39(uint64_t a2, uint64_t a3); uint64_t vf6(); void vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461883a0) == 160, "");

void sub_1402191c0(void);

#ifdef __cplusplus
}
#endif
