#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143796080_32 s_140001550_32
#define s_143796080_33 s_140003a10_33
#define s_143796080_34 s_140003fc0_33

#define FD_SLOTS_class_14650ca90 FD_SLOTS_class_14650a740
struct class_14650ca90_vtbl { FD_SLOTS_class_14650ca90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ca90_vtbl) == 80, "");
#define FD_FIELDS_class_14650ca90 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_14650ca90 { union { struct class_14650ca90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ca90 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ca90) == 24, "");

struct class_14650ca90;

extern const uint8_t g_14650ca90[];

struct class_14650ca90 *sub_143796080(void);

#ifdef __cplusplus
}
#endif
