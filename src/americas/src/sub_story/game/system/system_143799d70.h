#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143799d70_32 s_140001550_32
#define s_143799d70_33 s_140003a10_33
#define s_143799d70_34 s_140003fc0_33
#define s_143799df0_32 s_140001550_32
#define s_143799df0_33 s_140003a10_33
#define s_143799df0_34 s_140003fc0_33

#define FD_SLOTS_class_14650bb30 FD_SLOTS_class_14650a740
struct class_14650bb30_vtbl { FD_SLOTS_class_14650bb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bb30_vtbl) == 80, "");
#define FD_FIELDS_class_14650bb30 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4];
struct class_14650bb30 { union { struct class_14650bb30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bb30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bb30) == 16, "");

struct class_14650bb30;

extern const uint8_t g_14650bb30[];

struct class_14650bb30 *sub_143799d70(void);
void sub_143799df0(uint64_t a1, struct class_14650bb30 *a2);

#ifdef __cplusplus
}
#endif
