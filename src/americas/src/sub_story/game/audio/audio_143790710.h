#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143790710_32 s_140001550_32
#define s_143790710_33 s_140003a10_33
#define s_143790710_34 s_140003fc0_33

#define FD_SLOTS_class_14650df30 FD_SLOTS_class_14650a740
struct class_14650df30_vtbl { FD_SLOTS_class_14650df30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650df30_vtbl) == 80, "");
#define FD_FIELDS_class_14650df30 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650df30 { union { struct class_14650df30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650df30 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650df30) == 24, "");

struct class_14650df30;

extern const uint8_t g_14650df30[];

struct class_14650df30 *sub_143790710(void);

#ifdef __cplusplus
}
#endif
