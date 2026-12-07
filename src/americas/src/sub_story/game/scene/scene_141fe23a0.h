#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387640 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387640_vtbl { FD_SLOTS_class_146387640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387640_vtbl) == 56, "");
#define FD_SLOTS_class_14638b230 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b230_vtbl { FD_SLOTS_class_14638b230 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b230_vtbl) == 72, "");
#define FD_FIELDS_class_146387640 FD_FIELDS_class_1466c7160
struct class_146387640 { union { struct class_146387640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387640 
#ifdef __cplusplus
struct class_146387640 * ctor(struct class_14638b230 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387640) == 1640, "");
#define FD_FIELDS_class_14638b230 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14638b230 { union { struct class_14638b230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b230 
#ifdef __cplusplus
int32_t vf4(); struct class_14638b230 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b230) == 32, "");
#define s_141fe23a0_1 class_14638b230

struct class_146387640;
struct class_14638b230;

extern const uint8_t g_146387640[];


#ifdef __cplusplus
}
#endif
