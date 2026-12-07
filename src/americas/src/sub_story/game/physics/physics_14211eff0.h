#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#define s_14211eff0_16 s_1407aedb0_35

#define FD_SLOTS_class_1461deb90 FD_SLOTS_class_146682670
struct class_1461deb90_vtbl { FD_SLOTS_class_1461deb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461deb90_vtbl) == 128, "");
#define FD_FIELDS_class_1461deb90 FD_FIELDS_class_146682670 \
    uint8_t _pad_0xcd[19]; \
    uint64_t f0xe0_64;  \
    union { uint32_t f0xe8_32; float f0xe8_f32; }; \
    uint8_t f0xec_8;
struct class_1461deb90 { union { struct class_1461deb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461deb90 
#ifdef __cplusplus
struct class_1461deb90 * vf0(uint32_t a2); struct s_1407aedb0_35 * vf10(); uint64_t vf4(); void vf2(struct s_1400032a0_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461deb90) == 237, "");

struct class_1461deb90;
struct s_1407aedb0_35;


#ifdef __cplusplus
}
#endif
