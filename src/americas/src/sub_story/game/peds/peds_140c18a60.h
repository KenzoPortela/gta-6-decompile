#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_140c18ac0_0 s_1401e0fd0_56

#define FD_SLOTS_class_1461dd890 FD_SLOTS_class_146187b70 \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18;
struct class_1461dd890_vtbl { FD_SLOTS_class_1461dd890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd890_vtbl) == 152, "");
#define FD_FIELDS_class_1461dd890 FD_FIELDS_class_146187b70
struct class_1461dd890 { union { struct class_1461dd890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dd890 
#ifdef __cplusplus
int32_t vf7(); int32_t vf9(); struct class_1461dd890 * vf3(uint32_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dd890) == 4232, "");

struct class_1461dd890;

extern uint8_t g_14758fc20[];
extern uint8_t g_14758fc2c;

int8_t sub_140c18ac0(struct class_1461dd890 *a1);

#ifdef __cplusplus
}
#endif
