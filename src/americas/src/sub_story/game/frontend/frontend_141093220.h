#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409e43b0.h"
#define s_1410932b0_0 s_14052fd40_0
#define s_1410932b0_32 s_14052fd70_32
#define s_141093220_0 s_14101beb0_32

#define FD_SLOTS_class_1461ad8f0 FD_SLOTS_class_1461ad5a0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461ad8f0_vtbl { FD_SLOTS_class_1461ad8f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad8f0_vtbl) == 96, "");
#define FD_SLOTS_class_1461ac8b0 FD_SLOTS_class_1461ad8f0
struct class_1461ac8b0_vtbl { FD_SLOTS_class_1461ac8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac8b0_vtbl) == 96, "");
#define FD_FIELDS_class_1461ad8f0 FD_FIELDS_class_1461ad5a0 \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_1461ad8f0 { union { struct class_1461ad8f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad8f0 
#ifdef __cplusplus
struct class_1461ad8f0 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad8f0) == 32, "");
#define FD_FIELDS_class_1461ac8b0 FD_FIELDS_class_1461ad8f0
struct class_1461ac8b0 { union { struct class_1461ac8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac8b0 
#ifdef __cplusplus
struct class_1461ac8b0 * ctor(uint32_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac8b0) == 32, "");

struct class_1461ac8b0;
struct class_1461ad8f0;
struct s_14101beb0_32;
struct s_14052fd40_0;

extern const uint8_t g_1461ac8b0[];
extern const uint8_t g_1461ad8f0[];

void sub_141093220(struct s_141093220_0 *a1);
void sub_141093270(void *a1, int32_t a2);
void sub_1410932b0(struct s_1410932b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
