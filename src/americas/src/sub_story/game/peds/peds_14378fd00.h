#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"

#define FD_SLOTS_class_14650e250 FD_SLOTS_class_14650a740
struct class_14650e250_vtbl { FD_SLOTS_class_14650e250 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650e250_vtbl) == 80, "");
#define FD_FIELDS_class_14650e250 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32;
struct class_14650e250 { union { struct class_14650e250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650e250 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650e250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650e250) == 24, "");

struct class_14650e250;

struct class_14650e250 *sub_14378fd00(void);

#ifdef __cplusplus
}
#endif
