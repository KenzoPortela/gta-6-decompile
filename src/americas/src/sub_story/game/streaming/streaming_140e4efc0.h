#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14194c170.h"
#define s_144e2d5a0_0 s_140341340_1
#define s_144e2d5a0_1 s_1400016d0_33

#define FD_SLOTS_class_1465fec50 FD_SLOTS_class_1465fec10
struct class_1465fec50_vtbl { FD_SLOTS_class_1465fec50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fec50_vtbl) == 24, "");
#define FD_FIELDS_class_1465fec50 FD_FIELDS_class_1465fec10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa[6]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa[6]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1465fec50 { union { struct class_1465fec50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fec50 
#ifdef __cplusplus
int32_t vf1(struct s_1400016d0_33 *a2, struct s_140341340_1 *a3); struct class_1465fec50 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fec50) == 24, "");

struct class_1465fec50;
struct s_140341340_1;
struct s_1400016d0_33;


#ifdef __cplusplus
}
#endif
