#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_141c1a420_0 s_141c1a200_0
#define s_141c1a200_1 s_1400155c0_1
#define s_141c1a420_32 s_14001b020_1
#define s_141c1a420_33 s_14001b020_1
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464aa0b0 FD_SLOTS_class_1464a7070
struct class_1464aa0b0_vtbl { FD_SLOTS_class_1464aa0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464aa0b0_vtbl) == 1448, "");
#define FD_FIELDS_class_1464aa0b0 FD_FIELDS_class_1464a7070
struct class_1464aa0b0 { union { struct class_1464aa0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464aa0b0 
#ifdef __cplusplus
int32_t vf50(void *a2); int32_t vf74(void *a2); struct class_1464aa0b0 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5); uint64_t vf78(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464aa0b0) == 172232, "");
struct s_141c1a200_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1a200_0) == 16, "");

struct class_1464aa0b0;
struct s_1400beae0_2;
struct s_141c1a200_0;
struct s_1400155c0_1;
struct s_141c1a200_0;
struct s_1404e9720_34;

extern const uint8_t g_1464aa0b0[];
extern uint8_t g_149eddcc0[];
extern uint64_t g_149eddcc8;

void sub_141c1a200(struct s_141c1a200_0 *a1, struct s_141c1a200_1 *a2, void *a3);
void *sub_141c1a320(uint64_t a1);
void sub_141c1a420(struct s_141c1a420_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
