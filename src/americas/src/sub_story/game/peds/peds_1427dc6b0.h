#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1427dc860_1 s_140004ce0_1

#define FD_SLOTS_class_1462f5240 FD_SLOTS_class_146209118 \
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
struct class_1462f5240_vtbl { FD_SLOTS_class_1462f5240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5240_vtbl) == 200, "");
#define FD_FIELDS_class_1462f5240 FD_FIELDS_class_146209118
struct class_1462f5240 { union { struct class_1462f5240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f5240 
#ifdef __cplusplus
int8_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f5240) == 408, "");

struct class_1462f11f0;
struct class_1462f3480;
struct class_1462f5240;
struct class_14659e650;
struct s_140004ce0_1;

extern const uint8_t g_1462f3480[];
extern const uint8_t g_1462f5240[];
extern uint64_t g_1469196f8;
extern uint32_t g_146919708;
extern uint32_t g_146919728;

void *class_1462f11f0__vf2(uint64_t a1, void *a2);
void sub_1427dc730(void *a1);
struct class_14659e650 *class_1462f5240__vf24(void);
struct class_1462f5240 *sub_1427dc750(void);
void sub_1427dc790(uint64_t a1, struct class_1462f5240 *a2);
void *class_1462f5240__vf2(uint64_t a1, void *a2);
int32_t class_1462f5240__vf8(void);
void sub_1427dc880(void *a1);

#ifdef __cplusplus
}
#endif
