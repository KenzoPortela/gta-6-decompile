#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#define s_142457920_1 s_140001550_33

#define FD_SLOTS_class_1461d8660 FD_SLOTS_class_1461fecd0
struct class_1461d8660_vtbl { FD_SLOTS_class_1461d8660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8660_vtbl) == 72, "");
#define FD_FIELDS_class_1461d8660 FD_FIELDS_class_1461fecd0 \
    uint8_t _pad_0x1b[133]; \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[3]; \
    uint32_t f0xa4_32; \
    uint8_t _pad_0xa8[76]; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64; \
    uint8_t _pad_0x100[2]; \
    uint16_t f0x102_16; \
    uint8_t _pad_0x104[236]; \
    uint64_t f0x1f0_64;  \
    uint8_t _pad_0x1f8[8];
struct class_1461d8660 { union { struct class_1461d8660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8660 
#ifdef __cplusplus
int32_t vf5(struct s_140001550_33 *a2); int32_t vf6(struct s_140001550_33 *a2); int32_t vf7(struct s_140005030_32 *a2); struct class_1461d8660 * ctor(); struct class_1461d8660 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct s_145caaf70_1 *a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8660) == 512, "");

struct class_1461d8660;
struct s_140001550_33;


#ifdef __cplusplus
}
#endif
