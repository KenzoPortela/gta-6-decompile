#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387600 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387600_vtbl { FD_SLOTS_class_146387600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387600_vtbl) == 56, "");
#define FD_SLOTS_class_14638ae20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638ae20_vtbl { FD_SLOTS_class_14638ae20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ae20_vtbl) == 72, "");
#define FD_FIELDS_class_146387600 FD_FIELDS_class_1466c7160
struct class_146387600 { union { struct class_146387600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387600 
#ifdef __cplusplus
struct class_146387600 * ctor(struct class_14638ae20 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387600) == 1640, "");
#define FD_FIELDS_class_14638ae20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
        }; \
    };
struct class_14638ae20 { union { struct class_14638ae20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ae20 
#ifdef __cplusplus
int32_t vf4(); struct class_14638ae20 * ctor(); struct class_14638ae20 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ae20) == 48, "");
#define s_141fe2420_1 class_14638ae20

struct class_146387600;
struct class_14638ae20;

extern const uint8_t g_146387600[];


#ifdef __cplusplus
}
#endif
