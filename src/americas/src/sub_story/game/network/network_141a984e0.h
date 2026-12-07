#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1461c3820 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461c3820_vtbl { FD_SLOTS_class_1461c3820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3820_vtbl) == 88, "");
#define FD_FIELDS_class_1461c3820 FD_FIELDS_class_146209118
struct class_1461c3820 { union { struct class_1461c3820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c3820 
#ifdef __cplusplus
struct class_1461c3820 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3820) == 408, "");
struct s_141a984e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a984e0_0) == 40, "");

struct s_141a984e0_0;

extern const uint8_t g_146315970[];

void sub_141a984e0(struct s_141a984e0_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
