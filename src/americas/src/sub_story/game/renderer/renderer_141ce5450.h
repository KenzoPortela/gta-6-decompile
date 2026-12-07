#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#define s_141ce5450_0 s_1410c5bb0_0
#define s_141ce5450_1 s_141bdfab0_2
#define s_141ce5450_32 s_140006c10_32

#define FD_SLOTS_class_14670ed20 FD_SLOTS_class_14655d050
struct class_14670ed20_vtbl { FD_SLOTS_class_14670ed20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670ed20_vtbl) == 24, "");
#define FD_FIELDS_class_14670ed20 FD_FIELDS_class_14655d050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[1]; \
            uint64_t f0xd_64; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad1_0x15[3]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14670ed20 { union { struct class_14670ed20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670ed20 
#ifdef __cplusplus
struct class_14670ed20 * deleting_dtor(uint32_t a2); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670ed20) == 64, "");

struct class_14670ed20;
struct s_1410c5bb0_0;

int8_t sub_141ce5450(struct s_141ce5450_0 *a1, struct class_14670ed20 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
