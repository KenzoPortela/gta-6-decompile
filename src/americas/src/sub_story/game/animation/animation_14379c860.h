#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379c8a0_32 s_140001550_32
#define s_14379c8a0_33 s_140003a10_33
#define s_14379c8a0_34 s_140003fc0_33
#define s_14379c8a0_35 s_140003a10_33
#define s_14379c8a0_36 s_140003a10_33

#define FD_SLOTS_class_14650b0b0 FD_SLOTS_class_14650a740
struct class_14650b0b0_vtbl { FD_SLOTS_class_14650b0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b0b0_vtbl) == 80, "");
#define FD_FIELDS_class_14650b0b0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[36]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[32]; \
    uint32_t f0x54_32;
struct class_14650b0b0 { union { struct class_14650b0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b0b0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650b0b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650b0b0) == 88, "");

struct class_14650b0b0;

extern const uint8_t g_14650b0b0[];

struct class_14650b0b0 *sub_14379c860(void);
void sub_14379c890(uint64_t a1, struct class_14650b0b0 *a2);

#ifdef __cplusplus
}
#endif
