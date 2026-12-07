#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140b5f9a0_0 s_140003fc0_0

#define FD_SLOTS_class_14650a610 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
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
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20;
struct class_14650a610_vtbl { FD_SLOTS_class_14650a610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a610_vtbl) == 168, "");
#define FD_FIELDS_class_14650a610 FD_FIELDS_class_1466c7160
struct class_14650a610 { union { struct class_14650a610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a610 
#ifdef __cplusplus
int32_t vf17(struct s_140fca880_1 *a2); int32_t vf18(struct s_1406d2d80_0 *a2, uint32_t a3); int8_t vf9(void *a2); struct class_14650a610 * ctor(); struct class_14650a610 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_140005030_32 *a2); void dtor(); void vf1(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a610) == 1640, "");

struct class_14650a610;
struct s_140003fc0_0;

void sub_140b5f990(struct class_14650a610 *a1, uint64_t a2);
void sub_140b5f9a0(struct s_140b5f9a0_0 *a1, uint64_t a2);
int8_t sub_140b5fa50(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
