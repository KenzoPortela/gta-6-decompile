#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379f780_32 s_140001550_32
#define s_14379f780_33 s_140003a10_33
#define s_14379f780_34 s_140003fc0_33

#define FD_SLOTS_class_14650a880 FD_SLOTS_class_14650a740
struct class_14650a880_vtbl { FD_SLOTS_class_14650a880 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a880_vtbl) == 80, "");
#define FD_FIELDS_class_14650a880 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t f0x12_8; \
    uint8_t f0x13_8; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t f0x16_8; \
    uint8_t f0x17_8; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t _pad_0x1c[4];
struct class_14650a880 { union { struct class_14650a880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a880 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a880) == 32, "");

struct class_14650a880;

extern const uint8_t g_14650a880[];

struct class_14650a880 *sub_14379f780(void);

#ifdef __cplusplus
}
#endif
