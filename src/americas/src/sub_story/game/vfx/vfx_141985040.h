#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#define s_141985040_32 s_14001a900_38
#define s_141985040_33 s_14001c6c0_32
#define s_141985040_34 s_140068c00_35
#define s_141985040_35 s_1400ca9a0_35
#define s_141985510_32 s_140001440_32
#define s_141985510_34 s_14000a5e0_32
#define s_141985510_35 s_14025d7f0_35
#define s_141985510_36 s_140457040_0
#define s_141f6c570_1 s_140f9a040_0

#define FD_SLOTS_class_1463257b0 FD_SLOTS_class_146325730
struct class_1463257b0_vtbl { FD_SLOTS_class_1463257b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463257b0_vtbl) == 56, "");
#define FD_FIELDS_class_1463257b0 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1463257b0 { union { struct class_1463257b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463257b0 
#ifdef __cplusplus
struct class_1463257b0 * ctor(); uint64_t vf1(struct s_141985040_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463257b0) == 56, "");
struct s_141985040_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985040_1) == 60, "");
struct s_141985510_33 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985510_33) == 2208, "");

struct class_1463257b0;
struct s_141985040_1;
struct s_140f9a040_0;

int8_t sub_141985510(void);
int32_t sub_141985590(void *a1, struct s_141f6c570_1 *a2);

#ifdef __cplusplus
}
#endif
