#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_142e59b40_32 s_140032520_53
#define s_142e59b40_33 s_140049890_33
#define s_142e59b40_34 s_140049890_34
#define s_142e59d00_32 s_140a79160_32
#define s_142e59ef0_32 s_140ed14d0_32
#define s_142e59ef0_33 s_140ed14d0_33

#define FD_SLOTS_class_146387240 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387240_vtbl { FD_SLOTS_class_146387240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387240_vtbl) == 56, "");
#define FD_SLOTS_class_14638b460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b460_vtbl { FD_SLOTS_class_14638b460 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b460_vtbl) == 72, "");
#define FD_SLOTS_class_14638ca50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14638ca50_vtbl { FD_SLOTS_class_14638ca50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca50_vtbl) == 32, "");
#define FD_FIELDS_class_146387240 FD_FIELDS_class_1466c7160
struct class_146387240 { union { struct class_146387240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387240 
#ifdef __cplusplus
struct class_146387240 * ctor(struct class_14638b460 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387240) == 1640, "");
#define FD_FIELDS_class_14638b460 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[34]; \
            uint16_t f0x2a_16; \
            uint8_t _pad1_0x2c[14]; \
            uint16_t f0x3a_16; \
        }; \
    };
struct class_14638b460 { union { struct class_14638b460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b460 
#ifdef __cplusplus
int32_t vf4(); struct class_14638b460 * ctor(); struct class_14638b460 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b460) == 64, "");
#define FD_FIELDS_class_14638ca50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_14638ca50 { union { struct class_14638ca50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ca50 
#ifdef __cplusplus
struct class_14638ca50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ca50) == 48, "");
#define s_142e5a070_1 class_14638b460

struct class_146387240;
struct class_146387280;
struct class_14638b460;
struct class_14638ca50;
struct class_14659e650;

extern const uint8_t g_146387240[];
extern const uint8_t g_14638b460[];
extern const uint8_t g_14638ca50[];
extern uint64_t g_146a3f268;
extern uint64_t g_147c82058;

struct class_14638b460 *sub_142e59c20(void);
void sub_142e59c50(uint64_t a1, struct class_14638b460 *a2);
struct class_14659e650 *class_14638b460__vf8(void);

#ifdef __cplusplus
}
#endif
