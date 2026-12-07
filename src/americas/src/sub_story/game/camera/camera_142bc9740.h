#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#define s_142bc97e0_2 s_140ac6850_1
#define s_142bc99e0_2 s_140ac6850_1
#define s_142bc97e0_32 s_140384c90_32
#define s_142bc99e0_32 s_1400189b0_35
#define s_142bca420_2 s_140005a50_0

#define FD_SLOTS_class_14633ceb0 FD_SLOTS_class_14633aaf0
struct class_14633ceb0_vtbl { FD_SLOTS_class_14633ceb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ceb0_vtbl) == 32, "");
#define FD_FIELDS_class_14633ceb0 FD_FIELDS_class_14633aaf0 \
    uint8_t _pad_0x18[8]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_14633ceb0 { union { struct class_14633ceb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ceb0 
#ifdef __cplusplus
struct class_14633ceb0 * deleting_dtor(uint32_t a2); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ceb0) == 64, "");
#define s_142bc9740_0 class_14633aab0
#define s_142bc97e0_0 class_14633ceb0
#define s_142bc99e0_0 class_14633ceb0

struct class_14633ceb0;
#define s_142bc9740_0 class_14633aab0
struct class_14633aab0;
struct s_140ac6850_1;
struct s_140ac6850_1;
struct s_140005a50_0;

extern const uint8_t g_14633ceb0[];

int8_t sub_142bc9740(struct s_142bc9740_0 *a1, uint32_t a2, struct s_142bc97e0_2 *a3);
uint64_t sub_142bc97e0(struct class_14633ceb0 *a1, uint32_t a2, struct s_142bc97e0_2 *a3);
void sub_142bc99e0(struct class_14633ceb0 *a1, uint32_t a2, struct s_142bc99e0_2 *a3);
int32_t sub_142bca420(uint32_t a1, void *a2, struct s_142bca420_2 *a3);

#ifdef __cplusplus
}
#endif
