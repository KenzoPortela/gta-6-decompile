#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379d880_32 s_140001550_32
#define s_14379d880_33 s_140003a10_33
#define s_14379d880_34 s_140003fc0_33
#define s_14379d880_35 s_140003a10_33

#define FD_SLOTS_class_14650ad90 FD_SLOTS_class_14650a740
struct class_14650ad90_vtbl { FD_SLOTS_class_14650ad90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ad90_vtbl) == 80, "");
#define FD_FIELDS_class_14650ad90 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[148];
struct class_14650ad90 { union { struct class_14650ad90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ad90 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650ad90 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ad90) == 160, "");

struct class_14650ad90;

extern const uint8_t g_14650ad90[];

struct class_14650ad90 *sub_14379d840(void);
void sub_14379d870(uint64_t a1, struct class_14650ad90 *a2);

#ifdef __cplusplus
}
#endif
