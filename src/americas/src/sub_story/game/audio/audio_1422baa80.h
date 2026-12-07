#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_1461a8b00 FD_SLOTS_class_14630f060
struct class_1461a8b00_vtbl { FD_SLOTS_class_1461a8b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8b00_vtbl) == 488, "");
#define FD_FIELDS_class_1461a8b00 FD_FIELDS_class_14630f060 \
    uint64_t f0x158_64; \
    uint32_t f0x160_32; \
    uint32_t f0x164_32; \
    uint32_t f0x168_32; \
    uint32_t f0x16c_32; \
    uint32_t f0x170_32; \
    uint32_t f0x174_32; \
    uint32_t f0x178_32; \
    uint32_t f0x17c_32; \
    uint32_t f0x180_32; \
    uint8_t _pad_0x184[4];
struct class_1461a8b00 { union { struct class_1461a8b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a8b00 
#ifdef __cplusplus
struct class_1461a8b00 * ctor(); struct class_1461a8b00 * deleting_dtor(uint32_t a2); uint64_t vf31(struct s_14052fd40_0 *a2); uint64_t vf45(void *a2); void vf38(uint64_t a2, struct s_140008a30_3 *a3); void vf55(uint16_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a8b00) == 392, "");

struct class_1461a8b00;
struct class_14630f060;

extern const uint8_t g_1461a8b00[];
extern const uint8_t g_1461a8ce8[];
extern const uint8_t g_1461a8cf8[];
extern const uint8_t g_1461a8d08[];
extern const uint8_t g_1461a8d18[];
extern const uint8_t g_1461a8d28[];

struct class_1461a8b00 *sub_1422baa80(void);
void sub_1422baab0(uint64_t a1, struct class_1461a8b00 *a2);
void sub_1422baac0(uint64_t a1, struct class_14630f060 *a2);

#ifdef __cplusplus
}
#endif
