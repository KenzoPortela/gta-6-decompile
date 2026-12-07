#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1448daca0.h"
#define s_1448dcf60_32 s_140001550_32
#define s_1448dcf60_33 s_140003a10_33
#define s_1448dcf60_34 s_140003fc0_33

#define FD_SLOTS_class_14669f720 FD_SLOTS_class_14669b3b0 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_14669f720_vtbl { FD_SLOTS_class_14669f720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f720_vtbl) == 176, "");
#define FD_FIELDS_class_14669f720 FD_FIELDS_class_14669b3b0
struct class_14669f720 { union { struct class_14669f720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669f720 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f720) == 144, "");

extern const uint8_t g_14669f720[];
extern uint64_t g_149fedcb0;

uint64_t sub_1448dcf60(void);

#ifdef __cplusplus
}
#endif
