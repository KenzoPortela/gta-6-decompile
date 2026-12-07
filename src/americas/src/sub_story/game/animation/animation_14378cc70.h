#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14378ccb0_32 s_140001550_32
#define s_14378ccb0_33 s_140003a10_33
#define s_14378ccb0_34 s_140003fc0_33

#define FD_SLOTS_class_1465094d0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_1465094d0_vtbl { FD_SLOTS_class_1465094d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465094d0_vtbl) == 24, "");
#define FD_FIELDS_class_1465094d0 FD_FIELDS_class_1466c7160
struct class_1465094d0 { union { struct class_1465094d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465094d0 
#ifdef __cplusplus
struct class_1465094d0 * ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465094d0) == 1640, "");
#define s_14378cd30_0 class_1465094d0

struct class_1465094d0;

extern const uint8_t g_1465094d0[];

struct class_1465094d0 *sub_14378cc70(void);
void sub_14378cca0(uint64_t a1, struct class_1465094d0 *a2);
void sub_14378cd30(struct class_1465094d0 *a1);

#ifdef __cplusplus
}
#endif
