#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427e6ad0_32 s_140001550_32
#define s_1427e6ad0_33 s_140001550_33
#define s_1427e6d20_32 s_140003730_35

#define FD_SLOTS_class_1462edae0 FD_SLOTS_class_146209118 \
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
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1462edae0_vtbl { FD_SLOTS_class_1462edae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462edae0_vtbl) == 200, "");
#define FD_SLOTS_class_1462f4260 FD_SLOTS_class_1462edae0
struct class_1462f4260_vtbl { FD_SLOTS_class_1462f4260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4260_vtbl) == 200, "");
#define FD_SLOTS_class_1462edbb0 FD_SLOTS_class_1462f4260
struct class_1462edbb0_vtbl { FD_SLOTS_class_1462edbb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462edbb0_vtbl) == 200, "");
#define FD_FIELDS_class_1462edae0 FD_FIELDS_class_146209118
struct class_1462edae0 { union { struct class_1462edae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462edae0 
#ifdef __cplusplus
struct class_1462edae0 * ctor(); struct class_1462edae0 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf10(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462edae0) == 408, "");
#define FD_FIELDS_class_1462f4260 FD_FIELDS_class_1462edae0
struct class_1462f4260 { union { struct class_1462f4260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f4260 
#ifdef __cplusplus
__regs_t vf14(); struct class_1462f4260 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf10(); uint64_t vf11(); uint64_t vf12(); uint64_t vf13(); uint64_t vf15(); uint64_t vf16(); uint64_t vf17(); uint64_t vf18(); uint64_t vf19(); uint64_t vf22(); uint64_t vf23(); uint64_t vf6(); uint64_t vf7(); uint64_t vf8(); uint64_t vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f4260) == 408, "");
#define FD_FIELDS_class_1462edbb0 FD_FIELDS_class_1462f4260
struct class_1462edbb0 { union { struct class_1462edbb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462edbb0 
#ifdef __cplusplus
int8_t vf1(void *a2); struct class_1462edbb0 * ctor(); struct class_1462edbb0 * deleting_dtor(uint32_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462edbb0) == 408, "");
#define s_1427e6bd0_0 class_1462edae0

struct class_1462edbb0;

extern const uint8_t g_1462edbb0[];

struct class_1462edbb0 *sub_14194c7d0(void);

#ifdef __cplusplus
}
#endif
