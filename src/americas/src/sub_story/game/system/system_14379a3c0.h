#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14379a3c0_32 s_140001550_32
#define s_14379a3c0_33 s_140003a10_33
#define s_14379a3c0_34 s_140003fc0_33
#define s_14379a450_32 s_140001550_32
#define s_14379a450_33 s_140003a10_33
#define s_14379a450_34 s_140003fc0_33

#define FD_SLOTS_class_14650b990 FD_SLOTS_class_14650a740 \
    fn_t vf10; \
    fn_t vf11;
struct class_14650b990_vtbl { FD_SLOTS_class_14650b990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b990_vtbl) == 96, "");
#define FD_FIELDS_class_14650b990 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14650b990 { union { struct class_14650b990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650b990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650b990) == 24, "");

struct class_14650b990;

extern const uint8_t g_14650b990[];

struct class_14650b990 *sub_14379a3c0(void);
void sub_14379a450(uint64_t a1, struct class_14650b990 *a2);

#ifdef __cplusplus
}
#endif
