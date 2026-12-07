#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_142395fa0_32 s_1403873b0_32
#define s_141517f60_0 s_140787a70_0

#define FD_SLOTS_class_1461c3170 FD_SLOTS_class_146209118 \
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
struct class_1461c3170_vtbl { FD_SLOTS_class_1461c3170 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3170_vtbl) == 88, "");
#define FD_FIELDS_class_1461c3170 FD_FIELDS_class_146209118
struct class_1461c3170 { union { struct class_1461c3170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c3170 
#ifdef __cplusplus
struct class_1461c3170 * ctor(struct class_146318d70 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3170) == 408, "");
struct s_142395fa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142395fa0_0) == 32, "");
#define s_142395e50_0 class_1461c3170
#define s_142395ea0_0 class_1463158c0

struct class_1461c3170;
struct class_146318d70;
struct s_140787a70_0;
#define s_142395ea0_0 class_1463158c0
struct class_1463158c0;
struct s_142395fa0_0;

extern const uint8_t g_1461c3170[];

void sub_142395e50(struct class_1461c3170 *a1, uint32_t a2, struct s_141517f60_0 *a3);
void sub_142395ea0(struct s_142395ea0_0 *a1);
uint64_t sub_142395ec0(void *a1);
void *sub_142395fa0(struct s_142395fa0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
